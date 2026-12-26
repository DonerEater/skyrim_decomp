// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; bshavok/hkString_aa5790.h and bshavok/hkString_aa5a90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418b0000_5_o2.cpp:144
// Adapted bodies: Ownerb2d8b0::Functionb2d8b0, from src/f4staging/f4blk_1418b0000_5_o2.cpp (0x1418b5550) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xb2d8b0 Ownerb2d8b0::Functionb2d8b0
// CI hash: 0xb2d8b0 ?Functionb2d8b0@Ownerb2d8b0@@SAPEADPEAD@Z
#include "Ownerb2d8b0_b2d8b0.h"

namespace
{
// The character that separates the parts of a path.
constexpr char kSeparator = 0x5C;  // backslash
}

// Lowers each character from the last backslash of a_path to its end and returns where that part starts.
// Returns a_path unchanged when it has no backslash.
char* Ownerb2d8b0::Functionb2d8b0(char* a_path)
{
    char* found = hkString::strRchr(a_path, kSeparator);
    if (!found) {
        return a_path;
    }
    const int length = static_cast<int>(hkString::Functionaa5a90(found));
    for (int i = 0; i < length; ++i) {
        found[i] = hkString::toLower(found[i]);
    }
    return found;
}
