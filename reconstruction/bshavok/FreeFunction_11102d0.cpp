// Source exposure: mixed (the pinned image listing; run-time type information and more through hkpCdBody_b3fce0.h, community declarations, CrashLogger PDB names, the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x11102d0 TransformPoints11102d0
// Adapted bodies: none
#include "FreeFunction_11102d0.h"

// One point, summed up in another order than hkTransform::TransformPosition does it.
inline __m128 TransformPoint(const hkTransform& a_transform, const __m128& a_point)
{
    // The x coordinate times its axis, moved by the translation.
    __m128 sum = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a_point, a_point, _MM_SHUFFLE(0, 0, 0, 0)), a_transform.rotation[0].quad), a_transform.translation.quad);
    // Adds the y coordinate times its axis.
    sum = _mm_add_ps(sum, _mm_mul_ps(_mm_shuffle_ps(a_point, a_point, _MM_SHUFFLE(1, 1, 1, 1)), a_transform.rotation[1].quad));
    // Adds the z coordinate times its axis.
    return _mm_add_ps(sum, _mm_mul_ps(_mm_shuffle_ps(a_point, a_point, _MM_SHUFFLE(2, 2, 2, 2)), a_transform.rotation[2].quad));
}

// Changes the array in place.
void TransformPoints11102d0(const hkTransform& a_transform, hkArray<hkVector4>& a_points)
{
    for (std::int32_t i = 0; i < a_points._size; i++) {
        a_points._data[i].quad = TransformPoint(a_transform, a_points._data[i].quad);
    }
}
