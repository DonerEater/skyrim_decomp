// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb704c0 Functionb704c0
// 0xb708d0 Functionb708d0
// 0xb70910 Functionb70910
// Adapted bodies: none.
// GetReducedVelocity, products, sum, scale: GUESS(low)
#include "FreeFunction_b704c0.h"

// The surface velocity minus itself times its dot product with the contact normal.
inline __m128 GetReducedVelocity(const MovingSurfaceAtomb704c0* a_atom, const QueryInputb704c0* a_input)
{
    const __m128 products = _mm_mul_ps(a_input->normal, a_atom->velocity);  // Havok vectors are four-float SSE values
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 1, 1, 1)), products);  // Havok vectors are four-float SSE values
    sum = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(2, 2, 2, 2)), sum);  // Havok vectors are four-float SSE values
    const __m128 scale = _mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0));  // Havok vectors are four-float SSE values
    // NOTE: original scales the velocity, not the normal, by the dot product
    return _mm_sub_ps(a_atom->velocity, _mm_mul_ps(scale, a_atom->velocity));  // Havok vectors are four-float SSE values
}

// Keeps a copy of the velocities of both bodies.
void Functionb704c0(const hkpConstraintAtom*, const QueryInputb704c0*, const void*, const VelocityPairb704c0* a_velocityA, const void*, const VelocityPairb704c0* a_velocityB)
{
    g_velocity3265250 = *a_velocityA;
    g_velocity3265270 = *a_velocityB;
}

// Adds the reduced surface velocity to the linear velocity of the second body.
void Functionb708d0(const MovingSurfaceAtomb704c0* a_atom, const QueryInputb704c0* a_input, const void*, const VelocityPairb704c0*, const void*, VelocityPairb704c0* a_velocityB)
{
    a_velocityB->linear = _mm_add_ps(GetReducedVelocity(a_atom, a_input), a_velocityB->linear);  // Havok vectors are four-float SSE values
}

// Subtracts the reduced surface velocity from the linear velocity of the second body.
void Functionb70910(const MovingSurfaceAtomb704c0* a_atom, const QueryInputb704c0* a_input, float, const void*, const VelocityPairb704c0*, const void*, VelocityPairb704c0* a_velocityB)
{
    a_velocityB->linear = _mm_sub_ps(a_velocityB->linear, GetReducedVelocity(a_atom, a_input));  // Havok vectors are four-float SSE values
}
