// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xbf54a0 QuatTable_bf54a0::FindClosest
// Adapted bodies: none
#include "QuatTable_bf54a0.h"

#include <cmath>

// Finds the table entry with the largest absolute quaternion dot product and returns its index.
std::int32_t QuatTable_bf54a0::FindClosest(const void* a_input, float* a_outError)
{
    __m128 query;
    ComputeQuat(a_input, &query);
    sub.Normalize(&query);

    std::int32_t bestIndex = -1;
    *a_outError = 3.40282e38f;

    for (std::int32_t i = 0; i < count; ++i) {
        __m128 prod = _mm_mul_ps(data[i].quat, query);     // lane-wise quaternion product
        __m128 shuf1 = _mm_shuffle_ps(prod, prod, 0x4E);   // swap high and low pairs
        __m128 sum1 = _mm_add_ps(shuf1, prod);             // sum opposite quaternion pairs
        __m128 shuf2 = _mm_shuffle_ps(sum1, sum1, 0xB1);   // swap adjacent summed lanes
        __m128 dotVec = _mm_add_ps(shuf2, sum1);           // horizontal four-lane dot product
        float  dot;
        _mm_store_ss(&dot, dotVec);                        // extract scalar dot product
        float err = 1.0f - std::fabsf(dot);
        if (err < *a_outError) {
            *a_outError = err;
            bestIndex = i;
        }
    }

    return bestIndex;
}
