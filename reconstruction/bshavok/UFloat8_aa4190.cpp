// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa4190 UFloat8_aa4190::Encode
// Adapted bodies: none
#include "UFloat8_aa4190.h"

// Encodes a positive float bit pattern into an 8-bit table index via binary search.
UFloat8_aa4190* UFloat8_aa4190::Encode(const std::int32_t* a_floatBits)
{
    const std::int32_t bits = *a_floatBits;
    const std::int32_t* lo = &gUFloat8Table_aa4190[0];
    if (bits < 0x3C23D70A) {
        value = 0;
        return this;
    }

    const std::int32_t* hi = &gUFloat8Table_aa4190[256];
    if (bits > 0x4358CCCD) {
        lo = &gUFloat8Table_aa4190[128];
    } else {
        hi = &gUFloat8Table_aa4190[128];
    }

    for (int step = 0; step < 6; ++step) {
        const std::int32_t* const mid = reinterpret_cast<const std::int32_t*>(
            (reinterpret_cast<std::uintptr_t>(hi) >> 1) + (reinterpret_cast<std::uintptr_t>(lo) >> 1));
        if (bits > *mid) {
            lo = mid;
        } else {
            hi = mid;
        }
    }

    const std::int32_t* mid = reinterpret_cast<const std::int32_t*>(
        (reinterpret_cast<std::uintptr_t>(hi) >> 1) + (reinterpret_cast<std::uintptr_t>(lo) >> 1));
    if (bits > *mid && mid < &gUFloat8Table_aa4190[255]) {
        ++mid;
    }

    value = static_cast<std::uint8_t>(mid - gUFloat8Table_aa4190);
    return this;
}
