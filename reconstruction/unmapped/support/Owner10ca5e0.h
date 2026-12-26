// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner10ca5e0: GUESS(low) STANDIN
// Function10ca5e0, a_index, a_value, unk00, unk50, kNone10ca5e0: GUESS(low)
#pragma once

#include <cfloat>
#include <cstdint>

constexpr float kNone10ca5e0 = FLT_MIN;  // guess: stands for no value

class Owner10ca5e0
{
public:
    void Function10ca5e0(std::int32_t a_index, float a_value);

    std::uint8_t unk00[0x50];  // 00
    float unk50[4];  // 50; the length is a guess
};
