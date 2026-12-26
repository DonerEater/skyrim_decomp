// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target124f470, Range124f470, Owner124f470: GUESS(low) STANDIN
// Function11e1af0, a_first, a_last, Function11e1ee0, unk00, unk28, unk2A, unk2C, Function124f470, Function124f4a0, unk40, unk48, unk50: GUESS(low)
#pragma once

#include <cstdint>

class Target124f470
{
public:
    void Function11e1af0(std::uint16_t a_first, std::uint16_t a_last);  // callee at 0x11e1af0
    void Function11e1ee0(std::uint16_t a_first, std::uint16_t a_last);  // callee at 0x11e1ee0
};

class Range124f470
{
public:
    std::uint8_t unk00[0x28];  // 00
    std::uint16_t unk28;  // 28
    std::uint8_t unk2A[0x2];  // 2A
    std::uint32_t unk2C;  // 2C
};

class Owner124f470
{
public:
    void Function124f470();
    void Function124f4a0();

    std::uint8_t unk00[0x40];  // 00
    Target124f470* unk40;  // 40
    std::uint8_t unk48[0x8];  // 48
    Range124f470* unk50;  // 50
};
