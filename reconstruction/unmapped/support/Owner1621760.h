// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part1621760, Owner1621760: GUESS(low) STANDIN
// Function15f5400, a_member, Function1621760, unk00, unk78, unk80, unk98: GUESS(low)
#pragma once

#include <cstdint>

class Part1621760
{
public:
    void Function15f5400(const void* a_member);  // callee at 0x15f5400
};

class Owner1621760
{
public:
    void Function1621760();

    std::uint8_t unk00[0x78];  // 00
    Part1621760* unk78;  // 78
    std::uint8_t unk80[0x18];  // 80
    std::uint64_t unk98;  // 98; only its address is used, its type is unknown
};
