// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of thirdparty/scaleform/GFxNamedFont_d5a280.h and GString_cff530.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functione00300.
// Functione00300: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name from the first, the body from the second
// string, flags: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Object_e00300: GUESS(low); name chosen here
// GString, GStringLH, GString::GetLength, GString::operator=, GString::c_str: from thirdparty/scaleform/GString_cff530.h, labelled there
// GFxNamedFont, GFxNamedFont::Release, CompareNoCase: from thirdparty/scaleform/GFxNamedFont_d5a280.h, labelled there
// font, HasFont, kStringSet, kFontSet, kNoComma, a_object, a_other, unk00, unk10, unk38, unk40: GUESS(low); names chosen here: unk names say the place, the others the use
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../thirdparty/scaleform/GFxNamedFont_d5a280.h"

// An object that keeps a text and a font found for it; the unknown members only keep the places.
struct Object_e00300
{
    // The bits of flags that the function uses.
    static constexpr std::uint16_t kStringSet = 0x0004;  // the text has been set
    static constexpr std::uint16_t kFontSet = 0x0800;    // guess: the font belongs to the text
    static constexpr std::uint16_t kNoComma = 0x1000;    // the text has no comma

    // Says whether the font is marked as set.
    bool HasFont() const { return (flags & kFontSet) != 0; }

    std::uint64_t unk00;     // 00
    GStringLH     string;    // 08
    std::uint64_t unk10[4];  // 10
    GFxNamedFont* font;      // 30
    std::uint64_t unk38;     // 38
    std::uint16_t unk40;     // 40
    std::uint16_t flags;     // 42
};
static_assert(offsetof(Object_e00300, flags) == 0x42, "Object_e00300::flags offset");

// Gives the object another text and drops its font, if it has one of its own, when the new text differs from the old one.
void Functione00300(Object_e00300* a_object, const GString& a_other);
