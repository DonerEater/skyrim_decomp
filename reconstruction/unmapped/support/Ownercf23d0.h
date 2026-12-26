// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownercf23d0: GUESS(low) STANDIN
// unk00, unk08, unk0C, unk0D, unk0E, unk0F, unk10: GUESS(low)
#pragma once

#include <cstdint>

class Ownercf23d0
{
public:
    Ownercf23d0();

    void* unk00;  // 00
    std::int32_t unk08;  // 08
    std::uint8_t unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
    std::uint8_t unk0E;  // 0E
    std::uint8_t unk0F[0x1];  // 0F
    std::int32_t unk10;  // 10
};
