"""A polling PR bot installs a second compiler it lacks, in the background, with the pinned installers.

Running the bot is its owner's acceptance of the compiler's licence terms (docs/authorizations.md), so the installer
gets `--accept-license`; `SR_BOT_NO_COMPILER_INSTALL=1` turns this off. Only the installers under tools/verifier/ of
the bot's own code run, never a PR's: they read Microsoft's images and check every package and binary by SHA-256.
Nothing is installed system-wide. The compiler goes to `bot-toolchains/msvc-<id>` beside the runners config, which
`runners.load` adds to the local host once the install finished. Each compiler is tried once: a failure is noted in
`msvc-<id>.failed` there, and the bot goes on leaving those PRs to other bots (delete the file and restart the bot to
try again). An installer ended by a signal (a service stop) is not a failure: the next start tries again.
"""
from pathlib import Path
import shutil
import sys
import threading

import file_lock

TOOLS = Path(__file__).resolve().parent
OPT_OUT = 'SR_BOT_NO_COMPILER_INSTALL'
TIMEOUT = 1800

_run = None  # set by `enable`: only a polling bot installs
_log = print
_guard = threading.Lock()
_one_at_a_time = threading.Lock()
_seen = set()  # compilers this process has started or given up on
_threads = []


def enable(run, log, environ):
    """Let `request` install. `run(argv, cwd, input, timeout)` must end the whole process tree on timeout."""
    global _run, _log
    if environ.get(OPT_OUT, '').strip() not in ('', '0'):
        log(f'compiler install: off ({OPT_OUT}); PRs that need a compiler missing here are left to other bots')
        return
    _run, _log = run, log
    log('compiler install: a second compiler missing here is installed when a PR needs it, accepting Microsoft\'s '
        f'licence terms for this bot\'s owner; {OPT_OUT}=1 turns this off')


def disable():
    """`request` installs nothing from now on; the polling bot is leaving."""
    global _run, _log
    _run, _log = None, print


def running():
    return any(t.is_alive() for t in _threads)


def request(wanted):
    """Start installing each compiler of `wanted` that can be, without waiting for it."""
    if _run is None:
        return
    try:
        with _guard:
            for toolset in sorted(set(wanted) - _seen):
                _start(toolset)
    except Exception as exc:  # the install is an extra; the poll must go on without it
        _log(f'compiler install: not started: {type(exc).__name__}: {exc}')


def _start(toolset):
    import contrib
    from verifier import runners
    info = contrib.SECOND_TOOLCHAINS.get(toolset)
    path = runners.config_path()
    config = runners.load() if info else None
    host = next((h for h in (config or {}).get('hosts', {}).values() if h['backend'] == 'local'), None)
    if host is None:
        return
    dest = runners.bot_toolchain_dir(path, toolset)
    failed = dest.with_name(dest.name + '.failed')
    _seen.add(toolset)
    if failed.is_file():
        _log(f'compiler install: {toolset} failed before and is not tried again; see {failed}, delete it and restart the bot')
        return
    unpacker = 'cabextract' if info['installer'] == 'vs2005_sdk.py' else 'msiextract'
    if sys.platform != 'win32' and not shutil.which(unpacker):
        _log(f'compiler install: {toolset} not installed: {unpacker} is missing, and the bot installs no packages; install it and restart the bot')
        return
    if not (Path(host['msvc']) / 'VC').is_dir():
        _log(f'compiler install: {toolset} not installed: the default compiler is not at {host["msvc"]}; '
             'set it up and restart the bot')
        return
    thread = threading.Thread(target=_install, args=(_run, toolset, info, host, dest, failed), daemon=True)
    _threads.append(thread)
    thread.start()


def command(toolset, info, host, dest, work):
    sdk = info['installer'] == 'vs2005_sdk.py'
    return [sys.executable, '-I', str(TOOLS / 'verifier' / info['installer']), 'install', '--accept-license',
            *([] if sdk else ['--toolset', toolset]), '--root', str(dest), '--sdk-from', str(host['msvc']),
            '--work', str(work), *(['--wrapper'] if host['loader'] == 'wine' else [])]


def _install(run, toolset, info, host, dest, failed):
    from verifier import runners
    from verifier.vs2015_u2 import rmtree
    work = dest.with_name(dest.name + '.work')
    try:
        dest.parent.mkdir(parents=True, exist_ok=True)
        with _one_at_a_time, open(dest.with_name(dest.name + '.lock'), 'a') as lock:
            file_lock.flock(lock, file_lock.LOCK_EX | file_lock.LOCK_NB)  # another bot process is at it
            if (dest / runners.INSTALLED).is_file():
                return
            for left in (dest, work):  # what an interrupted install left
                if left.exists():
                    rmtree(left)
            _log(f'compiler install: {toolset} ({info["what"]}) started, --accept-license passed as this bot\'s '
                 f'owner accepts the licence ({info["licence"]}); {OPT_OUT}=1 turns this off; into {dest}')
            try:
                done = run(command(toolset, info, host, dest, work), str(TOOLS.parent), None, TIMEOUT)
                if done.returncode < 0:  # ended by a signal: a service stop reaches the installer too
                    _log(f'compiler install: {toolset} interrupted (signal {-done.returncode}); the next start tries again')
                    for left in (dest, work):
                        if left.exists():
                            rmtree(left)
                    return
                why = None if done.returncode == 0 else done.stderr.decode(errors='replace').strip()[-400:]
                why = why if why is None else why or f'exit {done.returncode}'
            except Exception as exc:  # the time limit among them
                why = f'{type(exc).__name__}: {exc}'
            if why is None:
                (dest / runners.INSTALLED).write_text(toolset + '\n')
                _log(f'compiler install: {toolset} installed; its PRs are taken from the next pass on')
            else:
                failed.write_text(why + '\n', encoding='utf-8')
                if dest.exists():
                    rmtree(dest)
                _log(f'compiler install: {toolset} failed, its PRs are left to other bots: {why}')
            if work.exists():
                rmtree(work)
    except BlockingIOError:
        _log(f'compiler install: {toolset} is being installed by another process')
    except Exception as exc:
        _log(f'compiler install: {toolset} failed: {type(exc).__name__}: {exc}')
