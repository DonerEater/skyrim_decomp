// Source exposure: mixed (the pinned image listing; unmapped/support/ConstantText.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConstantText: from unmapped/support/ConstantText.h, labelled there
// TextPair_f6fd0, TextPair_f6fd0::first, TextPair_f6fd0::second, a_first, a_second, kText_18145f4, kText_1ae0590, kText_1ae05a0, kText_1ae05b0, kText_1ae05c0, kText_1ae05c8, kText_1ae05d0, kText_1ae05d8, kText_1ae05e8, kText_1ae05f0, kText_1ae0600, kText_1ae0610, kText_1ae061c, kText_1ae0628, kText_1816090, kText_1ae063c, kText_1ae0648, kText_1817288, kText_1ae0654, kText_1ae065c, kText_1ae0668, kText_1ae0678, kText_18172cc, kText_1ae0698, kText_1ae06a0, kText_1ae06b0, kText_1ae06c8, kText_18145b8, kText_1ae06d8, kText_1ae06e4, kText_1ae06f8, kText_1ae06f0, kText_1ae0708, kText_1ae0720, kText_1914400, kText_1ae0728, kText_1ae0738, kText_1ae0748, kText_1ae0768, kText_1ae0774, kText_1ae0780, kText_1905e0c: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "ConstantText.h"

extern const char kText_18145f4[6];
extern const char kText_1ae0590[11];
extern const char kText_1ae05a0[10];
extern const char kText_1ae05b0[14];
extern const char kText_1ae05c0[5];
extern const char kText_1ae05c8[6];
extern const char kText_1ae05d0[7];
extern const char kText_1ae05d8[10];
extern const char kText_1ae05e8[8];
extern const char kText_1ae05f0[14];
extern const char kText_1ae0600[9];
extern const char kText_1ae0610[9];
extern const char kText_1ae061c[6];
extern const char kText_1ae0628[20];
extern const char kText_1816090[6];
extern const char kText_1ae063c[5];
extern const char kText_1ae0648[9];
extern const char kText_1817288[8];
extern const char kText_1ae0654[6];
extern const char kText_1ae065c[6];
extern const char kText_1ae0668[10];
extern const char kText_1ae0678[27];
extern const char kText_18172cc[5];
extern const char kText_1ae0698[8];
extern const char kText_1ae06a0[10];
extern const char kText_1ae06b0[19];
extern const char kText_1ae06c8[14];
extern const char kText_18145b8[14];
extern const char kText_1ae06d8[9];
extern const char kText_1ae06e4[7];
extern const char kText_1ae06f8[9];
extern const char kText_1ae06f0[8];
extern const char kText_1ae0708[20];
extern const char kText_1ae0720[8];
extern const char kText_1914400[6];
extern const char kText_1ae0728[10];
extern const char kText_1ae0738[13];
extern const char kText_1ae0748[27];
extern const char kText_1ae0768[10];
extern const char kText_1ae0774[6];
extern const char kText_1ae0780[25];
extern const char kText_1905e0c[3];

// Two texts that belong together.
struct TextPair_f6fd0
{
    // Copies both texts.
    TextPair_f6fd0(const char* a_first, const char* a_second) :
        first(a_first),
        second(a_second)
    {}
    ~TextPair_f6fd0();  // callee at 0x12cdb50

    ConstantText first;   // 00
    ConstantText second;  // 10
};
static_assert(sizeof(TextPair_f6fd0) == 0x20, "TextPair_f6fd0 size");
