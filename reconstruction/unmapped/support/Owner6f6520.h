// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part6f6520, Owner6f6520: GUESS(low) STANDIN
// unk00, unk2D8, Function6f6520, unk10, allowed, kind: GUESS(low)
#pragma once

#include <cstdint>

class Part6f6520
{
public:
    std::uint8_t unk00[0x2D8];  // 00
    std::int16_t unk2D8;  // 2D8
};

class Owner6f6520
{
public:
    bool Function6f6520() const;

    std::uint8_t unk00[0x10];  // 00
    Part6f6520* unk10;  // 10
};
