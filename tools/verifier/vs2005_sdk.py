#!/usr/bin/env python3
"""Install the VS2005 x64 compiler (14.00.50727.762) from Microsoft's own Windows Vista SDK update image.

    vs2005_sdk.py install --accept-license --root DIR [--sdk-from ROOT [--wrapper]] [--iso FILE] [--work DIR]

Microsoft still serves the image of the Windows SDK Update for Windows Vista (February 2007) from
download.microsoft.com with no sign-in. The compiler is four cabinets inside it, about 11 MB of a 1.2 GB
image, so only those are read with HTTP range requests. `tools/verifier/vs2005-sdk-packages.json` pins
each cabinet's place in the image, size and SHA-256 (the cabinets carry Microsoft's signature; the files
in them do not), and the name each wanted member is laid out under (a cabinet stores installer keys, not
file names). The four compiler binaries are then checked against `tools/verifier/pinned/14.00.50727.sha256`.
Nothing else from the image, and nothing from any other host, is used. No Microsoft file is changed.

The compiler's binaries load the Visual C++ 2005 runtime through a side-by-side reference to version
8.0.50608.0. A machine with that runtime installed redirects it to its own copy. One without it takes the
private assembly written beside `cl.exe`: the three runtime DLLs of the image, unchanged, and a manifest of
this project's own that declares the version the binaries ask for (the image's own manifest says
8.0.50727.762, which Windows would refuse). The private assembly has not been tried with this compiler on a
machine without the runtime.

The result is `DIR/VC/Tools/MSVC/14.00.50727/{bin/Hostx64/x64,include}` in the layout of the pinned 2017
install, plus `DIR/Windows Kits` from `--sdk-from`, as vs2015_u2.py lays it out. Cabinets are unpacked
with Windows' expand.exe, or with `cabextract` elsewhere. Standard library only.
"""
import argparse
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import time

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import vs2015_u2  # noqa: E402
from vs2015_u2 import SetupError, rmtree, sha256_file  # noqa: E402

TOOLSET = '14.00.50727'
PACKAGES = HERE / 'vs2005-sdk-packages.json'
PINS = HERE / 'pinned' / f'{TOOLSET}.sha256'
BIN = 'bin/Hostx64/x64'
CRT = 'Microsoft.VC80.CRT'
CRT_MANIFEST = """<?xml version="1.0" encoding="UTF-8" standalone="yes"?>
<assembly xmlns="urn:schemas-microsoft-com:asm.v1" manifestVersion="1.0">
  <assemblyIdentity type="win32" name="Microsoft.VC80.CRT" version="8.0.50608.0" processorArchitecture="amd64" publicKeyToken="1fc8b3b9a1e18e3b"/>
  <file name="msvcr80.dll"/>
  <file name="msvcp80.dll"/>
  <file name="msvcm80.dll"/>
</assembly>
"""


def table():
    return json.loads(PACKAGES.read_text())


def fetch_packages(source, expected, work):
    """Read the pinned cabinets into `work`, each checked against its size and SHA-256."""
    if source.size != expected['image_size']:
        raise SetupError('the image size differs from the pin')
    out = []
    for row in expected['packages']:
        dest = Path(work) / row['path']
        dest.parent.mkdir(parents=True, exist_ok=True)
        if not dest.is_file() or sha256_file(dest) != row['sha256']:
            source.stream_to(row['offset'], row['size'], dest)
        if dest.stat().st_size != row['size'] or sha256_file(dest) != row['sha256']:
            dest.unlink()
            raise SetupError(f'{row["path"]}: SHA-256 differs from the pin')
        out.append(dest)
    return out


def extract_cab(cab, target):
    target.mkdir(parents=True, exist_ok=True)
    if sys.platform == 'win32':
        # By full path: Git's `expand` is another program.
        cmd = [str(Path(os.environ['SystemRoot']) / 'System32' / 'expand.exe'), '-F:*', str(cab), str(target)]
    else:
        cmd = ['cabextract', '-q', '-d', str(target), str(cab)]
    proc = subprocess.run(cmd, stdout=subprocess.DEVNULL, stderr=subprocess.PIPE, timeout=600)
    if proc.returncode != 0:
        raise SetupError(f'{Path(cab).name}: extraction failed ({proc.returncode})')


def assemble(work, cabs, files, root, sdk_from=None, wrapper=False):
    """Unpack the cabinets and lay the pinned members out as `root`/VC/Tools/MSVC/14.00.50727."""
    unpacked = Path(work) / 'unpacked'
    if unpacked.exists():
        rmtree(unpacked)
    for cab in cabs:
        extract_cab(cab, unpacked)
    tree = Path(root) / 'VC' / 'Tools' / 'MSVC' / TOOLSET
    if tree.exists():
        rmtree(tree)
    for member, relative in files.items():
        source = unpacked / member
        if not source.is_file():
            raise SetupError(f'{relative}: not in the cabinets')
        dest = tree / relative
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_bytes(source.read_bytes())
    bindir = tree / BIN
    (bindir / CRT / f'{CRT}.manifest').write_text(CRT_MANIFEST, encoding='utf-8', newline='\n')
    for empty in ('lib/x64', 'atlmfc/include'):
        (tree / empty).mkdir(parents=True, exist_ok=True)
    if sdk_from:
        vs2015_u2.add_sdk(root, sdk_from, wrapper, TOOLSET)
    return bindir


def verify_pins(bindir):
    pins = {}
    for line in PINS.read_text().splitlines():
        parts = line.split()
        if len(parts) == 2:
            pins[parts[1]] = parts[0]
    if sorted(pins) != ['c1xx.dll', 'c2.dll', 'cl.exe', 'link.exe']:
        raise SetupError(PINS.name + ' must pin cl.exe, c1xx.dll, c2.dll and link.exe')
    bad = [name for name, digest in pins.items()
           if not (bindir / name).is_file() or sha256_file(bindir / name) != digest]
    if bad:
        raise SetupError('compiler binaries differ from ' + PINS.name + ': ' + ', '.join(bad))
    return pins


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('command', choices=('install',))
    parser.add_argument('--root', type=Path, required=True)
    parser.add_argument('--sdk-from', type=Path, help='an install whose Windows Kits to reuse')
    parser.add_argument('--iso', help='a local copy of the image (checked per cabinet like the download)')
    parser.add_argument('--work', type=Path)
    parser.add_argument('--wrapper', action='store_true',
                        help='also lay out the msvc-wine wrapper of --sdk-from for this toolset (Wine hosts)')
    parser.add_argument('--accept-license', action='store_true',
                        help='use the compiler under the Microsoft Windows SDK Update for Windows Vista terms')
    args = parser.parse_args(argv)
    if not args.accept_license:
        print('error: pass --accept-license to use the compiler under the Windows SDK Update for Windows Vista terms',
              file=sys.stderr)
        return 7
    work = args.work or Path(tempfile.mkdtemp(prefix='sr-vs2005-'))
    started = time.time()
    try:
        expected = table()
        source = vs2015_u2.Source(args.iso, argparse.Namespace(url=expected['image_url']))
        cabs = fetch_packages(source, expected, work)
        bindir = assemble(work, cabs, expected['files'], args.root, args.sdk_from, args.wrapper)
        verify_pins(bindir)
        print(f'vs2005 compiler installed at {bindir}: pins match; read {source.fetched} bytes of the image '
              f'in {time.time() - started:.0f} s')
        if os.environ.get('GITHUB_OUTPUT'):
            with open(os.environ['GITHUB_OUTPUT'], 'a') as out:
                out.write(f'bin={bindir}\n')
        return 0
    except (SetupError, OSError, subprocess.SubprocessError, ValueError) as exc:
        print(f'error: {exc}', file=sys.stderr)
        return 1
    finally:
        if not args.work and Path(work).exists():
            rmtree(work)


if __name__ == '__main__':
    sys.exit(main())
