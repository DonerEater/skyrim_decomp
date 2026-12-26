// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1607020: GUESS(low) STANDIN
// Function1607020, a_width, Function1607040, Function160b410, unk00, unk10, unk14, unk18: GUESS(low)
#pragma once

#include <cstdint>

class Owner1607020
{
public:
    void Function1607020(std::int32_t a_width);
    std::int32_t Function1607040() const;
    void Function160b410();

    std::uint8_t unk00[0x10];  // 00
    float unk10;  // 10
    std::uint8_t unk14[0x4];  // 14
    float unk18;  // 18
};
