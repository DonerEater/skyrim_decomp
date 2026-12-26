// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0x11290c0 PointSet_11290c0::Function11290c0
// Adapted bodies: none.
#include "PointSet_11290c0.h"

// The helpers below work on whole registers, as the library's vector type does.

// The lanes in the order y, z, x, w.
static inline __m128 RotateLeft(const __m128& a_vector) { return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(3, 0, 2, 1)); }  // whole registers, as above

// The lanes in the order z, x, y, w.
static inline __m128 RotateRight(const __m128& a_vector) { return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(3, 1, 0, 2)); }  // whole registers, as above

// The cross product of the first three lanes.
static inline __m128 Cross(const __m128& a_left, const __m128& a_right)
{
    // Works out all three lanes at once.
    return _mm_sub_ps(_mm_mul_ps(RotateLeft(a_left), RotateRight(a_right)), _mm_mul_ps(RotateRight(a_left), RotateLeft(a_right)));
}

// The dot product of the first three lanes.
static inline float Dot3(const __m128& a_left, const __m128& a_right)
{
    // The three products at once, then their sum in the lowest lane.
    const __m128 products = _mm_mul_ps(a_left, a_right);
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 1, 1, 1)), products);  // y added to x
    float result;
    _mm_store_ss(&result, _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(2, 2, 2, 2)), sum));  // adds z as well
    return result;
}

// The sign is changed after the product is stored, so the result is written twice then.
void PointSet_11290c0::Function11290c0(std::int32_t a_first, std::int32_t a_second, std::int32_t a_third, hkVector4f& a_normal) const
{
    a_normal.m_quad = Cross(points[a_first].m_quad, points[a_second].m_quad);
    if (Dot3(points[a_third].m_quad, a_normal.m_quad) > 0.0f) {
        // Changes the sign of all lanes at once.
        a_normal.m_quad = _mm_xor_ps(a_normal.m_quad, g_signBits1864da0.m_quad);
    }
}
