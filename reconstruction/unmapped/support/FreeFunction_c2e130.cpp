// Source exposure: mixed (CrashLogger PDB layout and sibling declarations through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2e130 Functionc2e130
// Adapted bodies: none
#include "FreeFunction_c2e130.h"

constexpr float kTolerance = -0.001f;

// Returns the sum of the products of the first three lanes.
inline float Dot3c2e130(const __m128& a_first, const __m128& a_second)
{
    const __m128 product = _mm_mul_ps(a_first, a_second);  // x, y and z products
    // x + y
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);
    float distance;
    // x + y + z as a plain number
    _mm_store_ss(&distance, _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), sum));
    return distance;
}

// Returns false when the point lies in front of the plane or at most a small tolerance behind it, otherwise true.
hkBool Functionc2e130(const Planec2e130* a_plane, const __m128& a_point)
{
    // the distance from the plane, along its normal
    if (Dot3c2e130(_mm_sub_ps(a_point, a_plane->point), a_plane->normal) >= kTolerance) {
        return false;
    }
    return true;
}
