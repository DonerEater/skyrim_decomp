// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner11a840: GUESS(low) STANDIN
// Function11a840, a_index, unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

class Owner11a840
{
public:
    std::uint64_t* Function11a840(std::uint32_t a_index) const;

    std::uint8_t unk00[0x8];  // 00
    std::uint64_t* unk08;  // 08
};
