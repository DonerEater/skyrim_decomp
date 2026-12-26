// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc01ac0 HavokObj_c01ac0::Functionc01ac0
// Adapted bodies: none
#include "HavokObj_c01ac0.h"

// Computes the closest point on a line segment to this point and returns an endpoint region flag.
std::int32_t HavokObj_c01ac0::Functionc01ac0(
    const __m128& a_segStart,
    const __m128& a_segEnd,
    __m128& a_closestOut) const
{
    __m128 segStart = a_segStart;
    __m128 segEnd = a_segEnd;
    // Subtract segment start from query point.
    __m128 ap = _mm_sub_ps(quad, segStart);
    // Compute segment direction vector from start to end.
    __m128 ab = _mm_sub_ps(segEnd, segStart);

    // Compute element-wise product for projection dot product.
    __m128 prodAP = _mm_mul_ps(ap, ab);
    // Sum x and y lanes of the product.
    __m128 sumAP = _mm_add_ss(_mm_shuffle_ps(prodAP, prodAP, 0x55), prodAP);
    // Add the z lane to complete the 3D dot product.
    sumAP = _mm_add_ss(_mm_shuffle_ps(prodAP, prodAP, 0xAA), sumAP);
    float dotAP;
    // Extract scalar projection dot product.
    _mm_store_ss(&dotAP, sumAP);

    // Compute element-wise squared segment direction.
    __m128 prodAB = _mm_mul_ps(ab, ab);
    // Sum x and y lanes of squared length.
    __m128 sumAB = _mm_add_ss(_mm_shuffle_ps(prodAB, prodAB, 0x55), prodAB);
    // Add z lane to complete squared segment length.
    sumAB = _mm_add_ss(_mm_shuffle_ps(prodAB, prodAB, 0xAA), sumAB);
    float dotAB;
    // Extract scalar squared segment length.
    _mm_store_ss(&dotAB, sumAB);

    if (!(dotAP > 0.0f)) {
        a_closestOut = segStart;
        return 8;
    }
    if (dotAP >= dotAB) {
        a_closestOut = segEnd;
        return 4;
    }

    // Load normalized segment parameter into low lane.
    __m128 t = _mm_set_ss(dotAP / dotAB);
    // Broadcast parameter across all four vector lanes.
    t = _mm_shuffle_ps(t, t, 0x00);
    // Interpolate closest point along segment from start.
    a_closestOut = _mm_add_ps(_mm_mul_ps(t, ab), segStart);
    return 0;
}
