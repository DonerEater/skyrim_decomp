// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// gUFloat8Table_aa4190, UFloat8_aa4190, value, Encode: GUESS(low)
#pragma once

#include <cstdint>

extern const std::int32_t gUFloat8Table_aa4190[256];

struct UFloat8_aa4190
{
    // Quantizes an IEEE-754 float bit pattern into an 8-bit unsigned float table index.
    UFloat8_aa4190* Encode(const std::int32_t* a_floatBits);

    std::uint8_t value;  // 00
};
