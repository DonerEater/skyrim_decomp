// Source exposure: mixed (the image's run-time type information; through bhkRigidBody.h, community declarations, CrashLogger PDB names, names from the 2013 linker map and the public sibling decompilations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb69640 hkpBoxMotion_b69640::ApplyAngularImpulse
// Adapted bodies: none
#include "hkpBoxMotion_b69640.h"

// The four floats of a Havok vector, which are aligned for it, as one SIMD value.
inline const __m128& AsVector(const hkVector4& a_vector)
{
    return reinterpret_cast<const __m128&>(a_vector.quad);
}

// Copies one lane to all four.
template <int Lane>
inline __m128 Broadcast(const __m128& a_vector)
{
    return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(Lane, Lane, Lane, Lane));  // the same lane four times
}

// Turns three columns into the three rows. The fourth lanes mean nothing afterwards.
inline void Transpose(__m128& a_first, __m128& a_second, __m128& a_third)
{
    const __m128 low = _mm_unpacklo_ps(a_first, a_second);   // the x and y of the first two columns, side by side
    const __m128 high = _mm_unpackhi_ps(a_first, a_second);  // the z of the first two columns, side by side
    a_first = _mm_movelh_ps(low, a_third);  // the first row: the x of every column
    a_second = _mm_shuffle_ps(_mm_movehl_ps(a_first, low), a_third, _MM_SHUFFLE(3, 1, 1, 0));  // the second row: every y
    a_third = _mm_shuffle_ps(high, a_third, _MM_SHUFFLE(3, 2, 1, 0));  // the third row: every z
}

// Turns a world direction into the space of the body.
inline __m128 RotateByInverse(const TransformData::Basis& a_axes, const __m128& a_direction)
{
    __m128 first = a_axes.x;
    __m128 second = a_axes.y;
    __m128 third = a_axes.z;
    Transpose(first, second, third);
    const __m128 x = _mm_mul_ps(first, Broadcast<0>(a_direction));   // the first row times the x of the direction
    const __m128 y = _mm_mul_ps(second, Broadcast<1>(a_direction));  // the second row times its y
    const __m128 z = _mm_mul_ps(third, Broadcast<2>(a_direction));   // the third row times its z
    return _mm_add_ps(_mm_add_ps(x, y), z);  // the sum of the three
}

// Turns a direction from the space of the body into the world.
inline __m128 Rotate(const TransformData::Basis& a_axes, const __m128& a_direction)
{
    const __m128 y = _mm_mul_ps(Broadcast<1>(a_direction), a_axes.y);  // the y axis times the y of the direction
    const __m128 x = _mm_mul_ps(Broadcast<0>(a_direction), a_axes.x);  // the x axis times its x
    const __m128 z = _mm_mul_ps(Broadcast<2>(a_direction), a_axes.z);  // the z axis times its z
    return _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the three
}

// Turns the impulse into the space of the body, applies the inverse inertia of each axis there and turns the result back.
void hkpBoxMotion_b69640::ApplyAngularImpulse(const hkVector4& a_impulse)
{
    // Every axis has its own factor.
    const __m128 local = _mm_mul_ps(RotateByInverse(motionState.transform.basis, AsVector(a_impulse)), AsVector(inertiaAndMassInv));
    _mm_store_ps(angularVelocity.quad, _mm_add_ps(Rotate(motionState.transform.basis, local), AsVector(angularVelocity)));  // adds the change
}
