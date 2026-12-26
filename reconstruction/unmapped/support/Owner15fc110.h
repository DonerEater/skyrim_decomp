// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Second15fc110, First15fc110, Owner15fc110: GUESS(low) STANDIN
// Function1615e40, a_value, a_second, a_third, unk00, unk20, Function15fc110, unk60: GUESS(low)
#pragma once

#include <cstdint>

class Second15fc110
{
public:
    void Function1615e40(std::uint32_t a_value, std::uint32_t a_second, std::uint32_t a_third);  // callee at 0x1615e40
};

class First15fc110
{
public:
    std::uint8_t unk00[0x20];  // 00
    Second15fc110* unk20;  // 20
};

class Owner15fc110
{
public:
    void Function15fc110(std::uint32_t a_value);

    std::uint8_t unk00[0x60];  // 00
    First15fc110* unk60;  // 60
};
