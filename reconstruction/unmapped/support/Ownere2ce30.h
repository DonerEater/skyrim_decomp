// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Limitse2ce30, Ownere2ce30: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, Functione2ce30, a_limits, unk18, half: GUESS(low)
#pragma once

#include <cstdint>

struct Limitse2ce30
{
    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};

class Ownere2ce30
{
public:
    void Functione2ce30(const Limitse2ce30& a_limits);

    std::uint8_t unk00[0x18];  // 00
    Limitse2ce30 unk18;  // 18
};
