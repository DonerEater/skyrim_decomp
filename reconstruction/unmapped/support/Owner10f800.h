// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry10f800, Owner10f800: GUESS(low) STANDIN
// unk00, unk08, Function10f800, a_index: GUESS(low)
#pragma once

#include <cstdint>

// Only the size of an entry is known; the fields stand for it.
struct Entry10f800
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Owner10f800
{
public:
    Entry10f800* Function10f800(std::uint32_t a_index) const;

    std::uint8_t unk00[0x8];  // 00
    Entry10f800* unk08;  // 08
};
