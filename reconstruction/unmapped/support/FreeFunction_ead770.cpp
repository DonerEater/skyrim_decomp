// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xead770 Functionead770
// CI hash: 0xead770 ?Functionead770@@YAXPEADD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_e_o2.cpp:211
// Adapted bodies: Functionead770, from src/f4staging/f4blk_141b30000_e_o2.cpp (0x141b3e540) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ead770.h"

// Overwrites with replacement every quote, asterisk, slash, colon, angle bracket, question mark, backslash and bar in name.
void Functionead770(char* name, char replacement)
{
    constexpr char kBackslash = 92;
    constexpr char kSlash = 47;
    std::size_t length = std::strlen(name);
    char* p = name;
    for (std::size_t i = 0; i < length; ++i, ++p) {
        switch (*p) {
        case '"':
        case '*':
        case kSlash:
        case ':':
        case '<':
        case '>':
        case '?':
        case kBackslash:
        case '|':
            *p = replacement;
            break;
        }
    }
}
