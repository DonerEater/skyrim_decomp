// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner4a3770: GUESS(low) STANDIN
// Function4a3770, a_value, unk00, unk08, unk09, unk10: GUESS(low)
#pragma once

#include <cstdint>

class Owner4a3770
{
public:
    void Function4a3770(std::uint8_t a_value);

    std::uint8_t unk00[0x8];  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09[0x7];  // 09
    std::uint8_t unk10;  // 10
};
