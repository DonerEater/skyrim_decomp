// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partaa3170, Owneraa3170: GUESS(low) STANDIN
// unk00, unk08, unk0C, unk18, Functionaa3170: GUESS(low)
#pragma once

#include <cstdint>

class Partaa3170
{
public:
    std::uint8_t unk00[0x8];  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C[0xC];  // 0C
    std::int32_t unk18;  // 18
};

class Owneraa3170
{
public:
    std::int32_t Functionaa3170();

    std::uint8_t unk00[0x8];  // 00
    Partaa3170* unk08;  // 08
};
