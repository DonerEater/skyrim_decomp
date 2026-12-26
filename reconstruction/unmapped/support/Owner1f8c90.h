// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1f8c90: GUESS(low) STANDIN
// g_mark2079200, unk00, unk0C, unk10, unk14, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_mark2079200;

class Owner1f8c90
{
public:
    Owner1f8c90();

    std::uint8_t unk00[0xC];  // 00
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    void* unk18;  // 18
    std::uint8_t unk20[0x8];  // 20
    void* unk28;  // 28
    std::uint32_t unk30;  // 30
};
