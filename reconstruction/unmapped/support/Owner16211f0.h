// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Box16211f0, Owner16211f0: GUESS(low) STANDIN
// unk00, unk0C, unk10, unk14, Function16211f0, unk60: GUESS(low)
#pragma once

#include <cstdint>

class Box16211f0
{
public:
    std::uint8_t unk00[0xC];  // 00
    float unk0C;  // 0C
    std::uint8_t unk10[0x4];  // 10
    float unk14;  // 14
};

class Owner16211f0
{
public:
    float Function16211f0() const;

    std::uint8_t unk00[0x60];  // 00
    Box16211f0* unk60;  // 60
};
