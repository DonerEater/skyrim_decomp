// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function158d770.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x158d770 Function158d770
// CI hash: 0x158d770 ?Function158d770@@YAPEAUShaderMacro_158d770@@IPEAU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_f_o2.cpp:332
// Adapted bodies: Function158d770, from src/f4staging/f4blk_1428d0000_f_o2.cpp (0x1428df5b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_158d770.h"

// Writes one macro for each set bit of flags that has a text (bits 0 to 8 and 10 to 26), in bit order, then an empty entry, and
// returns macros.
ShaderMacro_158d770* Function158d770(std::uint32_t flags, ShaderMacro_158d770* macros)
{
    std::uint32_t count = 0;
    if (flags & 0x1) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1ae9c68;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x2) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1a74408;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x4) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b506d8;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x8) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b4f668;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x10) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b380f0;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x20) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b506e8;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x40) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50700;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x80) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50708;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x100) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50718;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x400) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50720;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x800) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50730;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x1000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50740;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x2000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50750;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x4000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50760;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x8000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50768;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x10000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50778;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x20000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b4f6e8;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x40000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50784;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x80000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50790;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x100000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b507a8;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x200000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b507c0;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x400000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b507d8;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x800000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b507e8;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x1000000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b507f8;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x2000000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50808;
        macro.definition = g_emptyText1b58020;
    }
    if (flags & 0x4000000) {
        ShaderMacro_158d770& macro = macros[count++];
        macro.name = g_text1b50818;
        macro.definition = g_emptyText1b58020;
    }
    macros[count].name = nullptr;
    macros[count].definition = nullptr;
    return macros;
}
