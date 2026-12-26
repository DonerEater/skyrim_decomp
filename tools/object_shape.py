"""Whether a compiled unit's object holds only what ordinary code makes the pinned compilers write.

The source lint refuses the spellings that place code or data in a section of its own or pass settings to the
linker. Source can be spelled in many ways, so this looks at the result as well: the section names and the
linker settings (`.drectve`) of the object. `contrib.compile_unit` calls it, for contributors and for CI.

The lists come from the objects of about 14,000 local compiles and from probes of static and thread-local
objects, exceptions, RTTI, templates and C units with the 19.00 and 19.16 compilers. When ordinary code is
refused, add the name here in a tooling pull request that shows the code.
"""
import re

from pecoff import CoffObject, Reject

SECTIONS = frozenset((
    '.text$mn', '.text$x', '.text$di', '.text$yd',              # code, funclets, initialisers, their destructors
    '.data', '.data$r', '.bss', '.rdata', '.rdata$r',           # data, RTTI
    '.pdata', '.xdata', '.xdata$x',                             # unwind data, throw information
    '.tls', '.tls$', '.CRT$XCU', '.CRT$XDU',                    # thread-local data, lists of initialisers
    '.drectve', '.debug$S', '.chks64'))
# The VS 2005 compiler writes every function to a plain `.text` section, and its C runtime headers ask the
# linker for the runtime's manifest. Both are accepted for its objects only: the later compilers write neither,
# so either one from them was asked for by the source.
VS2005_SECTIONS = frozenset(('.text',))
VS2005_MANIFEST = ('/manifestdependency:"type=\'win32\' name=\'Microsoft.VC80.CRT\' version=\'8.0.50727.762\' '
                   'processorArchitecture=\'amd64\' publicKeyToken=\'1fc8b3b9a1e18e3b\'"')
# cl writes this one by itself where a vectorized loop tests the processor: `/O2` and, with no include,
# `void f(int* a, const int* b, int n) { for (int i = 0; i < n; ++i) a[i] *= b[i]; }`. Only this exact word.
ISA_AVAILABLE = '/alternatename:__isa_available=__isa_available_default'
SETTING = re.compile(r'/(?:DEFAULTLIB:"(?:MSVCRT|OLDNAMES|MSVCPRT|UUID)(?:\.LIB)?"|FAILIFMISMATCH:"\w+=[\w.]+"|INCLUDE:\S+)'
                     rf'|(?-i:{re.escape(ISA_AVAILABLE)})', re.I)


def object_problem(blob, vs2005=False):
    """What in the object ordinary code does not produce, or None. An object that cannot be read is None too:
    the comparator and the hash check refuse it by themselves."""
    try:
        sections = CoffObject(blob).sections
    except Reject:
        return None
    allowed = SECTIONS | VS2005_SECTIONS if vs2005 else SECTIONS
    if any(section.name not in allowed for section in sections):
        return 'a section that ordinary code does not produce'
    for section in sections:
        if section.name == '.drectve':
            # The compilers start the settings with a byte order mark when a name in them is not ASCII.
            text = (section.data or b'').decode('utf-8-sig', 'replace').replace('\0', ' ')
            if vs2005:
                text = text.replace(VS2005_MANIFEST, ' ')
            if section.data is None or not all(SETTING.fullmatch(word) for word in text.split()):
                return 'a linker setting that ordinary code does not produce'
    return None
