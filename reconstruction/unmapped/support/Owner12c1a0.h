// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner12c1a0: GUESS(low) STANDIN
// a_first, a_second, unk00, unk04, Function12c1a0, a_other, Set: GUESS(low)
#pragma once

#include <cstdint>

class Owner12c1a0
{
public:
    // guess: sets both values
    void Set(std::uint32_t a_first, float a_second)
    {
        unk00 = a_first;
        unk04 = a_second;
    }
    void Function12c1a0(const Owner12c1a0& a_other);

    std::uint32_t unk00;  // 00
    float unk04;  // 04
};
