// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part10a2930, Pair10a2930: GUESS(low) STANDIN
// unk00, unk70, unk10, unk18, Function10a2930, a_left, a_right, left, right: GUESS(low)
#pragma once

#include <cstdint>

class Part10a2930
{
public:
    std::uint8_t unk00[0x70];  // 00
    float unk70;  // 70
};

struct Pair10a2930
{
    std::uint8_t unk00[0x10];  // 00
    const Part10a2930* unk10;  // 10
    const Part10a2930* unk18;  // 18
};

bool Function10a2930(const Pair10a2930& a_left, const Pair10a2930& a_right);
