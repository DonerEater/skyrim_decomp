// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pointer2020b0, Owner2020b0: GUESS(low) STANDIN
// unk00, unk10, unk14, unk18, unk1C, unk20, unk24, unk40, unk44, unk50: GUESS(low)
#pragma once

#include <cstdint>

// guess: a smart pointer, which starts empty
struct Pointer2020b0
{
    void* unk00{ nullptr };  // 00
};

class Owner2020b0
{
public:
    Owner2020b0();

    std::uint8_t unk00[0x10];  // 00
    float unk10;  // 10
    std::int32_t unk14;  // 14
    std::int32_t unk18;  // 18
    std::uint8_t unk1C[0x4];  // 1C
    std::int32_t unk20;  // 20
    std::uint8_t unk24[0x1C];  // 24
    std::uint32_t unk40;  // 40
    std::uint8_t unk44[0xC];  // 44
    Pointer2020b0 unk50;  // 50
};
