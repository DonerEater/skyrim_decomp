// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10dddd0 ContactPlane_10dddd0::IsInFrontOf
// Adapted bodies: none
#include "ContactPlane_10dddd0.h"

// Tells whether this plane lies in front of the other object, along its own normal. Two planes never do.
bool ContactPlane_10dddd0::IsInFrontOf(const ContactPlane_10dddd0& a_other) const
{
    if (kind != kPlane || a_other.kind == kPlane) {
        return false;
    }
    const __m128 difference = _mm_sub_ps(position, a_other.position);  // Havok vectors are four-float SSE values
    const __m128 products = _mm_mul_ps(difference, normal);  // Havok vectors are four-float SSE values
    __m128       sum = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 1, 1, 1)), products);  // Havok vectors are four-float SSE values
    sum = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(2, 2, 2, 2)), sum);  // Havok vectors are four-float SSE values
    return _mm_cvtss_f32(sum) > 0.0f;  // Havok vectors are four-float SSE values
}
