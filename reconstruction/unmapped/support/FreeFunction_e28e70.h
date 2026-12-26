// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione28e70, ReadLeU32_e28e70: GUESS(low)
#pragma once

#include <cstdint>

/// Decode count little-endian bytes from ptr into an unsigned 32-bit integer.
static inline std::uint32_t ReadLeU32_e28e70(const std::uint8_t* ptr, std::uint32_t count)
{
    std::uint32_t value = 0U;
    std::uint32_t shift = 0U;
    for (std::uint32_t i = 0U; i < count; ++i) {
        value |= static_cast<std::uint32_t>(ptr[i]) << shift;
        shift += 8U;
    }
    return value;
}

/// Decode a compact header byte and its trailing pair of little-endian unsigned integers into outA and outB.
void Functione28e70(const std::uint8_t* src, std::uint32_t* outA, std::uint32_t* outB);
