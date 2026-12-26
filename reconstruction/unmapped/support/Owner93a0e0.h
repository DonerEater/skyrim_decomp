// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point93a0e0, Owner93a0e0: GUESS(low) STANDIN
// unk00, unk04, Function93a0e0, a_part, a_result, unk70, unk74, unk78, unk7C: GUESS(low)
#pragma once

#include <cstdint>

struct Point93a0e0
{
    float unk00;  // 00
    float unk04;  // 04
};

class Owner93a0e0
{
public:
    void Function93a0e0(const Point93a0e0& a_part, Point93a0e0& a_result) const;

    std::uint8_t unk00[0x70];  // 00
    float unk70;  // 70
    float unk74;  // 74
    float unk78;  // 78
    float unk7C;  // 7C
};
