// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; sibling-build symbol names).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc1c30 hkFloatParseUtil::parseFloat
// CI hash: 0xcc1c30 ?parseFloat@hkFloatParseUtil@@SA?AW4hkResult@@AEBVhkSubString@@AEAM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_3_o2.cpp:413 hkFloatParseUtil::parseFloat (CC0-1.0)
// Adapted bodies: hkFloatParseUtil::parseFloat
// start, end, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMaxLength, kBufferSize, at, number: GUESS(low)
#include "hkFloatParseUtil_cc1c30.h"

#include <cstring>

// Reads a number, or one of the special texts that hold a number sign.
hkResult hkFloatParseUtil::parseFloat(const hkSubString& a_text, float& a_value)
{
    constexpr int kMaxLength = 64;
    constexpr int kBufferSize = 80;

    if (static_cast<int>(a_text.m_end - a_text.m_start) > kMaxLength) {
        return HK_FAILURE;
    }
    const char* const start = a_text.m_start;
    const char* const end = a_text.m_end;
    for (const char* at = start; at < end; ++at) {
        if (*at == '#') {
            // One of the texts for infinity or not-a-number, which has its exact bits in a table.
            for (int i = 0; i < kSpecialFloatCount; ++i) {
                if (a_text == g_specialFloatTexts[i]) {
                    std::memcpy(&a_value, &g_specialFloatBits[i], sizeof(a_value));
                    return HK_SUCCESS;
                }
            }
            return HK_FAILURE;
        }
    }
    char number[kBufferSize];
    hkString::strNcpy(number, start, static_cast<int>(end - start));
    number[end - start] = 0;
    a_value = hkString::atof(number);
    return HK_SUCCESS;
}
