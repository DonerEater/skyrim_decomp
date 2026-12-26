// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Box16211d0, Owner16211d0: GUESS(low) STANDIN
// unk00, unk10, unk14, unk18, Function16211d0, unk60: GUESS(low)
#pragma once

#include <cstdint>

class Box16211d0
{
public:
    std::uint8_t unk00[0x10];  // 00
    float unk10;  // 10
    std::uint8_t unk14[0x4];  // 14
    float unk18;  // 18
};

class Owner16211d0
{
public:
    float Function16211d0() const;

    std::uint8_t unk00[0x60];  // 00
    Box16211d0* unk60;  // 60
};
