// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GString, GString::Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// GString::Append, GString::data, GString::heap, WideLength_cfc570: GUESS(low) STANDIN
// Text_e00a40, Text_e00a40::SetText, unk00, value, unk28, flags, a_text, a_length: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A counted UTF-8 string. The low bits of data say which heap it uses.
class GString
{
public:
    void Clear();                                           // callee at 0xcfe280
    void Append(const wchar_t* a_text, std::size_t a_length);  // callee at 0xcfde30

    std::uintptr_t data;  // 00
    void*          heap;  // 08
};

std::size_t WideLength_cfc570(const wchar_t* a_text);  // callee at 0xcfc570

class Text_e00a40
{
public:
    // Replaces the text and sets a flag. A length of -1 means that a_text ends with a zero.
    void SetText(const wchar_t* a_text, std::size_t a_length);  // compared: 0xe00a40

    std::uint8_t  unk00[0x18];  // 00
    GString       value;        // 18
    std::uint8_t  unk28[0x1A];  // 28
    std::uint16_t flags;        // 42
};
static_assert(offsetof(Text_e00a40, value) == 0x18, "Text_e00a40::value offset");
static_assert(offsetof(Text_e00a40, flags) == 0x42, "Text_e00a40::flags offset");
