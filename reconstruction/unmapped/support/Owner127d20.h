// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner127d20: GUESS(low) STANDIN
// a_first, a_second, unk00, unk08, unk0C, unk0D, unk10, unk18, unk1C, unk20: GUESS(low)
#pragma once

#include <cstdint>

class Owner127d20
{
public:
    Owner127d20(void* a_first, std::uint32_t a_second);

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    bool unk0C;  // 0C
    std::uint8_t unk0D[0x3];  // 0D
    void* unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint8_t unk1C[0x4];  // 1C
    void* unk20;  // 20
};
