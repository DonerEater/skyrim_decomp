// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partab8a30, Ownerab8a30: GUESS(low) STANDIN
// Functionab95e0, a_value, Functionab8a30, unk00, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

class Partab8a30
{
public:
    void Functionab95e0(std::uint32_t a_value);  // callee at 0xab95e0
};

class Ownerab8a30
{
public:
    void Functionab8a30();

    std::uint8_t unk00[0x10];  // 00
    Partab8a30* unk10;  // 10
    std::uint32_t unk18;  // 18
};
