// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner78d950: GUESS(low) STANDIN
// Function78d950, a_first, a_second, unk00, unk10, unk14: GUESS(low)
#pragma once

#include <cstdint>

class Owner78d950
{
public:
    void Function78d950(const std::uint32_t& a_first, const std::uint32_t& a_second);

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
