// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca6420 NormalizeQuaternionsca6420
// CI hash: 0xca6420 ?NormalizeQuaternionsca6420@@YAXPEAUhkVector4@@H@Z
// 0xca6530 NormalizeRotationsca6530
// CI hash: 0xca6530 ?NormalizeRotationsca6530@@YAXPEAUhkQsTransform@@H@Z
// Adapted bodies: none.
#include "FreeFunction_ca6420.h"

// Estimates the inverse square roots of four numbers and improves the estimate by one Newton step.
static inline __m128 InverseSquareRoots(__m128 a_values)
{
    const __m128 estimate = _mm_rsqrt_ps(a_values);  // four rough inverse roots at once
    // the Newton step is e / 2 * (3 - v * e * e)
    return _mm_mul_ps(_mm_mul_ps(g_half19ba490, estimate), _mm_sub_ps(g_three19ba4a0, _mm_mul_ps(_mm_mul_ps(a_values, estimate), estimate)));
}

// Scales four quaternions to unit length. Transposed, the four vectors hold all x, all y, all z and all w,
// so one inverse square root serves the four together.
static inline void NormalizeFour(hkVector4& a_first, hkVector4& a_second, hkVector4& a_third, hkVector4& a_fourth)
{
    __m128 x = _mm_load_ps(a_first.quad);   // one quaternion, until the transposition
    __m128 y = _mm_load_ps(a_second.quad);  // one quaternion, until the transposition
    __m128 z = _mm_load_ps(a_third.quad);   // one quaternion, until the transposition
    __m128 w = _mm_load_ps(a_fourth.quad);  // one quaternion, until the transposition
    _MM_TRANSPOSE4_PS(x, y, z, w);

    __m128 lengthSquared = _mm_add_ps(_mm_mul_ps(x, x), _mm_mul_ps(y, y));  // sums for the four quaternions
    lengthSquared = _mm_add_ps(lengthSquared, _mm_mul_ps(z, z));            // sums for the four quaternions
    lengthSquared = _mm_add_ps(lengthSquared, _mm_mul_ps(w, w));            // sums for the four quaternions
    const __m128 inverseLength = InverseSquareRoots(lengthSquared);

    x = _mm_mul_ps(x, inverseLength);  // scales all four x
    y = _mm_mul_ps(y, inverseLength);  // scales all four y
    z = _mm_mul_ps(z, inverseLength);  // scales all four z
    w = _mm_mul_ps(w, inverseLength);  // scales all four w
    _MM_TRANSPOSE4_PS(x, y, z, w);
    _mm_store_ps(a_first.quad, x);   // one whole quaternion again
    _mm_store_ps(a_second.quad, y);  // one whole quaternion again
    _mm_store_ps(a_third.quad, z);   // one whole quaternion again
    _mm_store_ps(a_fourth.quad, w);  // one whole quaternion again
}

// Brings every quaternion of an array to unit length.
void NormalizeQuaternionsca6420(hkVector4* a_quaternions, std::int32_t a_count)
{
    const std::int32_t blocks = (a_count + 3) / 4;
    for (std::int32_t i = 0; i < blocks; ++i) {
        NormalizeFour(a_quaternions[0], a_quaternions[1], a_quaternions[2], a_quaternions[3]);
        a_quaternions += 4;
    }
}

// Brings the rotation of every transform of an array to unit length.
void NormalizeRotationsca6530(hkQsTransform* a_transforms, std::int32_t a_count)
{
    const std::int32_t blocks = (a_count + 3) / 4;
    for (std::int32_t i = 0; i < blocks; ++i) {
        NormalizeFour(a_transforms[0].rotation, a_transforms[1].rotation, a_transforms[2].rotation, a_transforms[3].rotation);
        a_transforms += 4;
    }
}
