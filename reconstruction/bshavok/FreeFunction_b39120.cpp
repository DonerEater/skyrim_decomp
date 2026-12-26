// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb39120 MergeTrianglePair_b39120
// Adapted bodies: none
#include "FreeFunction_b39120.h"

// Computes the squared 3D distance between two vectors as a scalar float.
static inline float LengthSquared3_b39120(const __m128& a_a, const __m128& a_b)
{
    __m128 diff = _mm_sub_ps(a_a, a_b); // compute component-wise difference between vertices
    __m128 sq = _mm_mul_ps(diff, diff); // square each component of the difference
    __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq); // add y squared to x squared
    __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sumXY); // add z squared to complete squared distance
    float out;
    _mm_store_ss(&out, sumXYZ); // extract scalar squared distance from low lane
    return out;
}

// Reorders the first triangle from the given vertex and appends unique vertices from the second.
std::int32_t MergeTrianglePair_b39120(
    const Vec4_b39120* a_triA,
    const Vec4_b39120* a_triB,
    std::int32_t       a_startIndex,
    Vec4_b39120*       a_outVerts,
    std::int32_t*      a_outSharedIndices)
{
    a_outVerts[0] = a_triA[a_startIndex % 3];
    a_outVerts[1] = a_triA[(a_startIndex + 1) % 3];
    a_outVerts[2] = a_triA[(a_startIndex + 2) % 3];

    std::int32_t numVerts = 3;
    for (std::int32_t i = 0; i < 3; ++i) {
        const Vec4_b39120 v = a_triB[i];
        bool matched = false;
        for (std::int32_t j = 0; j < 2; ++j) {
            if (LengthSquared3_b39120(a_outVerts[j].quad, v.quad) == 0.0f) {
                a_outSharedIndices[j] = i;
                matched = true;
                break;
            }
        }
        if (!matched) {
            a_outVerts[numVerts++] = v;
        }
    }
    return numVerts;
}
