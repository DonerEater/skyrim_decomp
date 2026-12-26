// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/NiPath_ead950.h and unmapped/support/FreeFunction_128ee70.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: Functioneacff0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// kSeparator: GUESS(low)
// 0xeacff0 Functioneacff0
// CI hash: 0xeacff0 ?Functioneacff0@@YA_KPEAD_KPEBD2@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_d_o2.cpp:1115
// Adapted bodies: Functioneacff0, from src/f4staging/f4blk_141b30000_d_o2.cpp (0x141b3de80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_eacff0.h"

namespace
{
    constexpr char kSeparator = 0x5C;  // backslash
}

// Returns 0 when path is as long as capacity or 260, or when the roots of path and baseDirectory differ in
// length or text. Otherwise writes to relative g_text190f8a8, then g_text1a413f8 once for each trailing part of the base
// removed until path's tail starts with what is left, then the rest of path, and returns relative's length.
std::size_t Functioneacff0(char* relative, std::size_t capacity, const char* path, const char* baseDirectory)
{
    std::size_t length = strlen(path);
    if (capacity <= length) {
        return 0;
    }
    if (length >= 260) {
        return 0;
    }
    char target[260];
    char base[260];
    strcpy_s(target, sizeof(target), path);
    strcpy_s(base, sizeof(base), baseDirectory);
    length = strlen(base);
    if (base[length - 1] != kSeparator) {
        strcat_s(base, sizeof(base), g_text18245e0);
    }
    Functionead600(target);
    Functionead600(base);
    const char* targetTail = NiPath_ead950::StripAbsoluteBase(target);
    const char* baseTail = NiPath_ead950::StripAbsoluteBase(base);
    std::size_t rootLength = targetTail - target;
    if (rootLength != std::size_t(baseTail - base)) {
        return 0;
    }
    if (_strnicmp(target, base, rootLength)) {
        return 0;
    }
    strcpy_s(relative, capacity, g_text190f8a8);
    char common[260];
    strcpy_s(common, sizeof(common), baseTail);
    length = strlen(common);
    if (length >= 1 && common[length - 1] == kSeparator) {
        common[length - 1] = 0;
    }
    char* separator;
    do {
        if (_strnicmp(targetTail, common, strlen(common)) == 0) {
            break;
        }
        strcat_s(relative, capacity, g_text1a413f8);
        separator = Function15a97fe(common, kSeparator);
        if (separator) {
            *separator = 0;
        } else {
            common[0] = 0;
        }
    } while (separator);
    std::size_t prefix = strlen(common);
    if (targetTail[prefix] == kSeparator) {
        ++prefix;
    }
    strcat_s(relative, capacity, targetTail + prefix);
    return strlen(relative);
}
