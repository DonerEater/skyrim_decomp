// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node1147c90, Owner1147c90: GUESS(low) STANDIN
// unk00, unk08, unk50, unk54, Function1147c90, unk30, unk38, unkE8, node: GUESS(low)
#pragma once

#include <cstdint>

struct Node1147c90
{
    Node1147c90* unk00;  // 00
    std::uint8_t unk08[0x48];  // 08
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
};

class Owner1147c90
{
public:
    void Function1147c90();

    std::uint8_t unk00[0x30];  // 00
    Node1147c90* unk30;  // 30
    std::uint8_t unk38[0xB0];  // 38
    std::uint32_t unkE8;  // E8
};
