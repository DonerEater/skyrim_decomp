// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner5814d0: GUESS(low) STANDIN
// Function5814d0, a_value, unk00, unk20: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

class Owner5814d0
{
public:
    bool Function5814d0(std::uint32_t a_value) const;

    std::uint8_t unk00[0x20];  // 00
    std::vector<std::uint32_t> unk20;  // 20
};
