// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner257ee0: GUESS(low) STANDIN
// a_left, a_right, Function257ee0, a_value, unk00, unk2C, Larger257ee0, Smaller257ee0: GUESS(low)
#pragma once

#include <cstdint>

// Gives the larger number.
inline float Larger257ee0(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Gives the smaller number.
inline float Smaller257ee0(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

class Owner257ee0
{
public:
    void Function257ee0(float a_value);

    std::uint8_t unk00[0x2C];  // 00
    float unk2C;  // 2C
};
