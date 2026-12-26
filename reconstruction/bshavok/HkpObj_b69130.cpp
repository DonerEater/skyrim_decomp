// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb69130 HkpObj_b69130::ComputeResponse
// Adapted bodies: none
#include "HkpObj_b69130.h"

// Computes projected point velocity and effective inverse mass along a direction.
void HkpObj_b69130::ComputeResponse(const __m128& a_pos, const __m128& a_dir, float& a_outVel, float& a_outInvMass) const
{
    __m128 rel = _mm_sub_ps(a_pos, centerOfMass);  // Havok point offset uses 4-float SSE subtraction
    __m128 arm = Cross_b69130(a_dir, rel);
    __m128 lin = Dot3_b69130(linearVel, a_dir);
    __m128 ang = Dot3_b69130(angularVel, arm);
    __m128 linSplat = _mm_shuffle_ps(lin, lin, _MM_SHUFFLE(0, 0, 0, 0));  // Havok simd real splats scalar result
    __m128 angSplat = _mm_shuffle_ps(ang, ang, _MM_SHUFFLE(0, 0, 0, 0));  // Havok simd real splats scalar result
    __m128 totalVel = _mm_add_ps(angSplat, linSplat);                     // Havok simd real adds splatted components
    float velOut;
    _mm_store_ss(&velOut, totalVel);  // Extract scalar velocity from SSE lane
    a_outVel = velOut;

    __m128 armSq = Dot3_b69130(arm, arm);
    float armSqScalar;
    _mm_store_ss(&armSqScalar, armSq);  // Extract scalar arm length squared
    a_outInvMass = armSqScalar * invInertia + invMass;
}
