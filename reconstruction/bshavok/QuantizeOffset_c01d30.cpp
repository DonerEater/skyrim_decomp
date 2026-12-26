// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc01d30 QuantizeOffset_c01d30::Compute
// Adapted bodies: none
#include "QuantizeOffset_c01d30.h"

#include <cstdint>

// Binary-searches the quantization threshold near 11 and returns the signed offset.
float QuantizeOffset_c01d30::Compute()
{
    const __m128 scale = g_scale_c01d30;
    const __m128 offset = g_offset_c01d30;
    const __m128 bias = g_bias_c01d30;
    float        low = 10.0f;
    float        high = 11.0f;
    for (std::int32_t i = 0; i < 23; ++i) {
        float  mid = (high + low) * 0.5f;
        __m128 v = _mm_set1_ps(mid);                                   // broadcast candidate midpoint value
        __m128 shifted = _mm_add_ps(v, offset);                        // apply quantization pre-offset
        __m128 scaled = _mm_mul_ps(shifted, scale);                    // scale shifted midpoint value
        __m128 biased = _mm_add_ps(scaled, bias);                      // add integer conversion bias
        __m128i packed = _mm_castps_si128(biased);                     // reinterpret biased float bits
        std::uint32_t bits = static_cast<std::uint32_t>(_mm_cvtsi128_si32(packed));  // extract low quantized lane
        if (static_cast<std::uint16_t>(bits >> 6) < 11u) {
            low = mid;
        } else {
            high = mid;
        }
    }
    return (high + low) * 0.5f - 11.0f;
}
