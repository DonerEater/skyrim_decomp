// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: written from the pinned image listing after 0x15ac320 (unmapped/support/FreeFunction_15ac320), its counterpart for a stream: names, callee and character type replaced, the count added.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os-noeh.json
// 0x15ab7d0 Function15ab7d0
// CI hash: 0x15ab7d0 ?Function15ab7d0@@YAHPEB_W0ZZ
// Adapted bodies: Function15ac320, reconstruction/unmapped/support/FreeFunction_15ac320.cpp (merged), CC0-1.0.
#include "FreeFunction_15ab7d0.h"

// Reads wide formatted input from a text of any length in the current locale and returns what the library call returns.
int Function15ab7d0(const wchar_t* const a_text, const wchar_t* const a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = __stdio_common_vswscanf(*__local_stdio_scanf_options(), a_text, static_cast<std::size_t>(-1), a_format, nullptr, args);
    va_end(args);
    return result;
}
