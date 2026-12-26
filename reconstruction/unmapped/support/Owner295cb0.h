// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner295cb0: GUESS(low) STANDIN
// g_mark207b678, unk00, unk0C, unk10, unk14, unk18, unk20, unk28, unk30, unk38: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_mark207b678;

class Owner295cb0
{
public:
    Owner295cb0();

    std::uint8_t unk00[0xC];  // 00
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    void* unk18;  // 18
    std::uint8_t unk20[0x8];  // 20
    void* unk28;  // 28
    void* unk30;  // 30
    std::uint32_t unk38;  // 38
};
