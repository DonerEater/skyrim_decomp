// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pointer10f0e50, Owner10f0e50: GUESS(low) STANDIN
// unk00, unk04, unk05, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

// guess: a smart pointer, which starts empty
struct Pointer10f0e50
{
    void* unk00{ nullptr };  // 00
};

class Owner10f0e50
{
public:
    Owner10f0e50();

    std::int32_t unk00;  // 00
    bool unk04;  // 04
    std::uint8_t unk05[0x3];  // 05
    Pointer10f0e50 unk08;  // 08
    std::uint16_t unk10;  // 10
};
