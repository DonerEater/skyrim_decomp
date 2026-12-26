// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Emptyca3180, Partca3180, Ownerca3180: GUESS(low) STANDIN
// Functionca3460, a_value, a_empty, Functionca3180, unk00, unk28, unk30: GUESS(low)
#pragma once

#include <cstdint>

struct Emptyca3180
{
};

class Partca3180
{
public:
    void Functionca3460(std::uint32_t a_value, Emptyca3180 a_empty);  // callee at 0xca3460
};

class Ownerca3180
{
public:
    void Functionca3180();

    std::uint8_t unk00[0x28];  // 00
    Partca3180* unk28;  // 28
    std::uint32_t unk30;  // 30
};
