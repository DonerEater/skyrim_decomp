// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca5630 MultiplyValuesca5630
// CI hash: 0xca5630 ?MultiplyValuesca5630@@YAXPEAMPEBM1H@Z
// Adapted bodies: none.
#include "FreeFunction_ca5630.h"

#include <intrin.h>

// Whole blocks of sixteen floats first, then the rest, four at a time.
void MultiplyValuesca5630(float* a_out, const float* a_left, const float* a_right, std::int32_t a_numValues)
{
    const std::int32_t numInBlocks = a_numValues & ~15;
    MultiplyVectorsca56e0(a_out, a_left, a_right, numInBlocks >> 2);
    const std::int32_t numRest = ((a_numValues & 15) + 3) >> 2;
    __m128* const       out = reinterpret_cast<__m128*>(a_out + numInBlocks);
    const __m128* const left = reinterpret_cast<const __m128*>(a_left + numInBlocks);
    const __m128* const right = reinterpret_cast<const __m128*>(a_right + numInBlocks);
    for (std::int32_t i = 0; i < numRest; ++i) {
        out[i] = _mm_mul_ps(right[i], left[i]);  // four floats at once
    }
}
