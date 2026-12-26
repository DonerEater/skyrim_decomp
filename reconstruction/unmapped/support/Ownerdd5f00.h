// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partdd5f00, Objectdd5f00, Ownerdd5f00: GUESS(low) STANDIN
// Functioncfd440, unk00, unk18, Functiondd5f00: GUESS(low)
#pragma once

#include <cstdint>

class Partdd5f00
{
public:
    void Functioncfd440();  // callee at 0xcfd440

    std::uint64_t unk00;  // 00; its type is unknown
};

class Objectdd5f00
{
public:
    std::uint8_t unk00[0x18];  // 00
    Partdd5f00 unk18;  // 18
};

class Ownerdd5f00
{
public:
    void Functiondd5f00();

    std::uint8_t unk00[0x18];  // 00
    Objectdd5f00* unk18;  // 18
};
