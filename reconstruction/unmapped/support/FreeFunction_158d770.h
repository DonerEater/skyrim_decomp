// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function158d770.
// flags, macros, count, macro: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Function158d770, name, definition: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// ShaderMacro_158d770: STANDIN GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// g_emptyText1b58020, g_text1ae9c68, g_text1a74408, g_text1b506d8, g_text1b4f668, g_text1b380f0, g_text1b506e8, g_text1b50700, g_text1b50708, g_text1b50718, g_text1b50720, g_text1b50730, g_text1b50740, g_text1b50750, g_text1b50760, g_text1b50768, g_text1b50778, g_text1b4f6e8, g_text1b50784, g_text1b50790, g_text1b507a8, g_text1b507c0, g_text1b507d8, g_text1b507e8, g_text1b507f8, g_text1b50808, g_text1b50818: GUESS(low); texts of the image, named by address, not yet defined in this repository
#pragma once

#include <cstdint>

// What the code uses of ShaderMacro: name and definition.
struct ShaderMacro_158d770
{
    const char* name;        // 00
    const char* definition;  // 08
};
static_assert(sizeof(ShaderMacro_158d770) == 0x10, "ShaderMacro_158d770 size");

extern const char g_emptyText1b58020[];
extern const char g_text1ae9c68[];
extern const char g_text1a74408[];
extern const char g_text1b506d8[];
extern const char g_text1b4f668[];
extern const char g_text1b380f0[];
extern const char g_text1b506e8[];
extern const char g_text1b50700[];
extern const char g_text1b50708[];
extern const char g_text1b50718[];
extern const char g_text1b50720[];
extern const char g_text1b50730[];
extern const char g_text1b50740[];
extern const char g_text1b50750[];
extern const char g_text1b50760[];
extern const char g_text1b50768[];
extern const char g_text1b50778[];
extern const char g_text1b4f6e8[];
extern const char g_text1b50784[];
extern const char g_text1b50790[];
extern const char g_text1b507a8[];
extern const char g_text1b507c0[];
extern const char g_text1b507d8[];
extern const char g_text1b507e8[];
extern const char g_text1b507f8[];
extern const char g_text1b50808[];
extern const char g_text1b50818[];

// Writes one macro for each set bit of flags that has a text (bits 0 to 8 and 10 to 26), in bit order, then an empty entry, and
// returns macros.
ShaderMacro_158d770* Function158d770(std::uint32_t flags, ShaderMacro_158d770* macros);
