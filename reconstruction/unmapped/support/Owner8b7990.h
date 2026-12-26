// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part8b7990, Owner8b7990: GUESS(low) STANDIN
// g_time324430c, unk00, unk44, a_first, a_second, unk28, unk2C, Function8b7990, unk08, Set: GUESS(low)
#pragma once

#include <cstdint>

extern float g_time324430c;

class Part8b7990
{
public:
    std::uint8_t unk00[0x44];  // 00
    float unk44;  // 44
};

class Owner8b7990
{
public:
    // guess: sets both values
    void Set(float a_first, float a_second)
    {
        unk28 = a_first;
        unk2C = a_second;
    }
    void Function8b7990();

    Part8b7990* unk00;  // 00
    std::uint8_t unk08[0x20];  // 08
    float unk28;  // 28
    float unk2C;  // 2C
};
