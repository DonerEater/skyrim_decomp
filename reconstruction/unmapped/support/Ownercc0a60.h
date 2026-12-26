// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownercc0a60: GUESS(low) STANDIN
// Functioncc0a60, a_offset, unk00, unk14, unk18, unk20: GUESS(low)
#pragma once

#include <cstdint>

class Ownercc0a60
{
public:
    void Functioncc0a60(std::int32_t a_offset);

    std::uint8_t unk00[0x14];  // 00
    std::int32_t unk14;  // 14
    std::uint8_t* unk18;  // 18
    std::uint8_t* unk20;  // 20
};
