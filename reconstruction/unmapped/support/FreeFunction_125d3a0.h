// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function125d3a0, Owner_125d3a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_125d3a0
{
    std::uint8_t unk00[0x118];  // 000
    std::uint32_t mode118;      // 118
};
static_assert(offsetof(Owner_125d3a0, mode118) == 0x118, "Owner_125d3a0::mode118 offset");

void Function125d3a0(Owner_125d3a0* a_self, std::uint64_t a_code);  // compared: 0x125d3a0
