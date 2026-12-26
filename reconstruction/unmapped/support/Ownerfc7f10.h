// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerfc7f10: GUESS(low) STANDIN
// Functionfc7ab0, Functionfc7f10, unk00, unk28: GUESS(low)
#pragma once

#include <cstdint>

class Ownerfc7f10
{
public:
    void Functionfc7ab0();  // callee at 0xfc7ab0
    void Functionfc7f10();

    std::uint8_t unk00[0x28];  // 00
    long* unk28;  // 28
};
