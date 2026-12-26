// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner115ca50: GUESS(low) STANDIN
// unk00, unk20, unk21, unk24, unk28, unk40, unk41: GUESS(low)
#pragma once

#include <cstdint>

class Owner115ca50
{
public:
    Owner115ca50();

    std::uint8_t unk00[0x20];  // 00
    bool unk20;  // 20
    std::uint8_t unk21[0x3];  // 21
    std::uint32_t unk24;  // 24
    std::uint8_t unk28[0x18];  // 28
    std::uint8_t unk40;  // 40
    std::uint8_t unk41;  // 41
};
