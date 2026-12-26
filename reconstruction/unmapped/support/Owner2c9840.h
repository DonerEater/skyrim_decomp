// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part2c9840, Owner2c9840: GUESS(low) STANDIN
// unk00, unk174, Function2c9840, unk130: GUESS(low)
#pragma once

#include <cstdint>

class Part2c9840
{
public:
    std::uint8_t unk00[0x174];  // 00
    std::uint32_t unk174;  // 174
};

class Owner2c9840
{
public:
    std::uint32_t Function2c9840();

    std::uint8_t unk00[0x130];  // 00
    Part2c9840* unk130;  // 130
};
