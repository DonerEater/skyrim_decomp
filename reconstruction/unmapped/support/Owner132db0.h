// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner132db0: GUESS(low) STANDIN
// a_other, a_last, unk00, unk01, unk02, unk03: GUESS(low)
#pragma once

#include <cstdint>

class Owner132db0
{
public:
    Owner132db0(const Owner132db0& a_other, std::uint8_t a_last);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
};
