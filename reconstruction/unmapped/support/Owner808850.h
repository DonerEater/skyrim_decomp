// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner808850: GUESS(low) STANDIN
// Function808850, a_value, unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

class Owner808850
{
public:
    bool Function808850(const std::uint32_t* a_value);

    std::uint8_t unk00[0x8];  // 00
    const std::uint32_t** unk08;  // 08
    std::uint8_t unk10[0x8];  // 10
    std::uint32_t unk18;  // 18
};
