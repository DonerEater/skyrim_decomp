// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: adapted from the sibling reconstruction named below and corrected against the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb36870 hkpShape::GetMaximumProjection
// CI hash: 0xb36870 ?GetMaximumProjection@hkpShape@@UEBAMAEBUhkVector4@@@Z
// Adapted bodies: 0xb36870, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/hkpshape.cpp:62
// identity, box, center, half, sign, corner, product, sum, projection: GUESS(low)
#include "hkpShape_b36870.h"

// Projects the corner of the shape's box that lies farthest along the direction onto it.
float hkpShape::GetMaximumProjection(const hkVector4& a_direction) const
{
    hkTransform identity;
    identity.rotation.col0.quad = _mm_setzero_ps();  // first axis, all zero
    identity.rotation.col1.quad = _mm_setzero_ps();  // second axis, all zero
    identity.rotation.col2.quad = _mm_setzero_ps();  // third axis, all zero
    identity.rotation.col0.quad.m128_f32[0] = 1.0f;
    identity.rotation.col1.quad.m128_f32[1] = 1.0f;
    identity.rotation.col2.quad.m128_f32[2] = 1.0f;
    identity.translation.quad = _mm_setzero_ps();  // no displacement at all
    hkAabb box;
    GetAabbImpl(identity, 0.0f, box);
    const __m128 center = _mm_mul_ps(_mm_add_ps(box.max.quad, box.min.quad), g_half19ba490);  // middle of the box
    const __m128 half = _mm_mul_ps(_mm_sub_ps(box.max.quad, box.min.quad), g_half19ba490);    // half of its extent
    const __m128 sign = _mm_and_ps(a_direction.quad, g_sign19e6b60);                          // signs of the direction
    const __m128 corner = _mm_add_ps(_mm_xor_ps(half, sign), center);                         // corner on that side
    const __m128 product = _mm_mul_ps(corner, a_direction.quad);                              // terms of the dot product
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);           // x and y terms
    float projection;
    _mm_store_ss(&projection, _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), sum));  // and the z term
    return projection;
}
