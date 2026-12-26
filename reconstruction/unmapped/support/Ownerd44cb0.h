// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partd44cb0, Ownerd44cb0: GUESS(low) STANDIN
// unk00, unkC8, Functiond44cb0, unk20: GUESS(low)
#pragma once

#include <cstdint>

class Partd44cb0
{
public:
    std::uint8_t unk00[0xC8];  // 00
    bool unkC8;  // C8
};

class Ownerd44cb0
{
public:
    void Functiond44cb0();

    std::uint8_t unk00[0x20];  // 00
    Partd44cb0* unk20;  // 20
};
