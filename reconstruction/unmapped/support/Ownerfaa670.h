// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Datafaa670, Ownerfaa670: GUESS(low) STANDIN
// unk00, unk10, unk18, unk20, unk24, Functionfaa670, unk30, unk38, unk3C, count, step, keys: GUESS(low)
#pragma once

#include <cstdint>

class Datafaa670
{
public:
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
    const std::uint8_t* unk18;  // 18
    std::uint8_t unk20[0x4];  // 20
    std::uint8_t unk24;  // 24
};

class Ownerfaa670
{
public:
    void Functionfaa670();

    std::uint8_t unk00[0x30];  // 00
    Datafaa670* unk30;  // 30
    float unk38;  // 38
    float unk3C;  // 3C
};
