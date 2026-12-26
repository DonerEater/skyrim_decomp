// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// AreEqual, Broadcast, GetLength3: GUESS(low)
// 0x110d330 AreWithinTolerance110d330
// CI hash: 0x110d330 ?AreWithinTolerance110d330@@YA_NAEBT__m128@@0M@Z
// Adapted bodies: none
#include "FreeFunction_110d330.h"

// Whether all four components of two vectors are equal.
inline bool AreEqual(const __m128& a_first, const __m128& a_second)
{
    // One mask bit for each component.
    return _mm_movemask_ps(_mm_cmpeq_ps(a_first, a_second)) == 0xF;
}

// The first component in all four lanes.
inline __m128 Broadcast(const __m128& a_value)
{
    return _mm_shuffle_ps(a_value, a_value, _MM_SHUFFLE(0, 0, 0, 0));  // lane 0 copied to every lane
}

// The length of the first three components, in all four lanes.
inline __m128 GetLength3(const __m128& a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector, a_vector);  // the square of each component
    const __m128 y = _mm_shuffle_ps(squares, squares, _MM_SHUFFLE(1, 1, 1, 1));  // the second square in the lowest lane
    const __m128 z = _mm_shuffle_ps(squares, squares, _MM_SHUFFLE(2, 2, 2, 2));  // the third square in the lowest lane
    const __m128 sum = Broadcast(_mm_add_ss(z, _mm_add_ss(y, squares)));  // the sum of the three squares
    return Broadcast(_mm_sqrt_ss(sum));  // the root of that sum
}

// Whether two points are the same or lie no farther apart than the tolerance.
bool AreWithinTolerance110d330(const __m128& a_first, const __m128& a_second, float a_tolerance)
{
    const __m128 first = a_first;
    const __m128 second = a_second;
    if (AreEqual(second, first)) {
        return true;
    }

    float distance;
    _mm_store_ss(&distance, GetLength3(_mm_sub_ps(first, second)));  // the length of the difference
    return distance <= a_tolerance;
}
