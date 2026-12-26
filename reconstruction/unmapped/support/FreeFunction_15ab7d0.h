// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: written from the pinned image listing after 0x15ac320 (unmapped/support/FreeFunction_15ac320), its counterpart for a stream: names, callee and character type replaced, the count added.
// SPDX-License-Identifier: CC0-1.0
// Function15ab7d0, a_text, a_format, args, result: GUESS(low); it makes the same calls as swscanf in the C runtime's public header corecrt_wstdio.h, but no source names this address
// __stdio_common_vswscanf: CRASHLOGGER_PDB(59818@2026.10.24); the C runtime function that the image imports. The image calls it through its import thunk, so it is declared without dllimport; corecrt_wstdio.h, which would declare it with dllimport here, is not included
// a_options, a_textCount, a_locale, a_argList: GUESS(low)
// __local_stdio_scanf_options, __crt_locale_pointers: the C runtime's own, from its public headers
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

#include <corecrt_stdio_config.h>

// The C runtime's text input function that the wrapper calls.
extern "C" {
int __cdecl __stdio_common_vswscanf(
    std::uint64_t a_options,
    const wchar_t* a_text,
    std::size_t a_textCount,
    const wchar_t* a_format,
    __crt_locale_pointers* a_locale,
    std::va_list a_argList);
}

int Function15ab7d0(const wchar_t* a_text, const wchar_t* a_format, ...);  // compared: 0x15ab7d0
