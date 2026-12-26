// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner8115b0: GUESS(low) STANDIN
// Function8115b0, a_center, a_size, unk00, unk08, unk0C, half: GUESS(low)
#pragma once

#include <cstdint>

class Owner8115b0
{
public:
    bool Function8115b0(float a_center, float a_size) const;

    std::uint8_t unk00[0x8];  // 00
    float unk08;  // 08
    float unk0C;  // 0C
};
