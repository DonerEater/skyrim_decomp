// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb75d10 HkpObj_b75d10::SetSteerAngle
// Adapted bodies: none
#include "HkpObj_b75d10.h"

#include <cmath>

// Computes the 3D cross product of two vectors.
static inline __m128 Cross3_b75d10(const __m128& a, const __m128& b)
{
    const __m128 aYzx = _mm_shuffle_ps(a, a, 0xc9); // rotate first operand to yzx
    const __m128 bZxy = _mm_shuffle_ps(b, b, 0xd2); // rotate second operand to zxy
    const __m128 prod2 = _mm_mul_ps(bZxy, aYzx); // multiply b.zxy by a.yzx
    const __m128 aZxy = _mm_shuffle_ps(a, a, 0xd2); // rotate first operand to zxy
    const __m128 bYzx = _mm_shuffle_ps(b, b, 0xc9); // rotate second operand to yzx
    const __m128 prod1 = _mm_mul_ps(bYzx, aZxy); // multiply b.yzx by a.zxy
    return _mm_sub_ps(prod2, prod1); // compute cross product a x b
}

// Computes steered forward and side unit vectors from steerAngle using sinf and sqrtf.
void HkpObj_b75d10::SetSteerAngle(float steerAngle)
{
    const float s = std::sinf(steerAngle);
    const __m128 perp = Cross3_b75d10(upAxis, restForward);
    const __m128 sinTerm = _mm_mul_ps(perp, _mm_set1_ps(s)); // scale perpendicular axis by sine
    const float c = std::sqrtf(1.0f - s * s);
    const __m128 cosVec = _mm_set1_ps(c); // broadcast cosine to all lanes
    const __m128 steered = _mm_add_ps(sinTerm, _mm_mul_ps(cosVec, restForward)); // combine rotated basis vectors
    steeredForward = steered;
    steeredSide = Cross3_b75d10(steered, upAxis);
}
