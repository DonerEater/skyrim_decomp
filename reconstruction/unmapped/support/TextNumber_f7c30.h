// Source exposure: mixed (the listing of the pinned image; unmapped/support/ConstantText.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextNumber_f7c30, TextNumber_f7c30::text, TextNumber_f7c30::number, a_text, a_number, kText_18040a0, kText_1ae4090, kText_1ae4098, kText_1ae40a0, kText_1ae40a8, kText_1ae40b0, kText_18040b0, kText_1a9acc0, kText_1ae40c8, kText_1ae40d0, kText_1ae40e0, kText_18040a8, kText_1ae40f4, kText_1ae4100, kText_1ae4118, kText_1ae4130, kText_1ae4138, kText_1ae4140, kText_1ae4148: GUESS(low)
// ConstantText: from unmapped/support/ConstantText.h, labelled there
// Adapted bodies: none.
#pragma once

#include "ConstantText.h"

extern const char kText_18040a0[8];
extern const char kText_1ae4090[7];
extern const char kText_1ae4098[8];
extern const char kText_1ae40a0[7];
extern const char kText_1ae40a8[8];
extern const char kText_1ae40b0[23];
extern const char kText_18040b0[7];
extern const char kText_1a9acc0[9];
extern const char kText_1ae40c8[6];
extern const char kText_1ae40d0[11];
extern const char kText_1ae40e0[18];
extern const char kText_18040a8[8];
extern const char kText_1ae40f4[7];
extern const char kText_1ae4100[21];
extern const char kText_1ae4118[20];
extern const char kText_1ae4130[8];
extern const char kText_1ae4138[8];
extern const char kText_1ae4140[7];
extern const char kText_1ae4148[10];

// A text together with the number that stands for it.
struct TextNumber_f7c30
{
    // Copies the text and keeps its number.
    TextNumber_f7c30(const char* a_text, int a_number) :
        text(a_text),
        number(a_number)
    {}
    ~TextNumber_f7c30();  // callee at 0x12ed2f0

    ConstantText text;  // 00
    int      number;  // 10
};
static_assert(sizeof(TextNumber_f7c30) == 0x18, "TextNumber_f7c30 size");
