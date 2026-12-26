// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x10caca0 ComputeBounds_10caca0
// Adapted bodies: none
#include "FreeFunction_10caca0.h"

// Starts the box empty and widens it, component by component, to take in every vertex position.
void ComputeBounds_10caca0(const Vertex_10caca0* vertices, int count, Vector_10caca0* minimum, Vector_10caca0* maximum)
{
    const __m128 emptyMinimum = g_unk_1867480;
    const __m128 emptyMaximum = g_unk_1867490;
    minimum->quad = emptyMinimum;
    maximum->quad = emptyMaximum;
    for (int i = 0; i < count; ++i)
    {
        minimum->quad = _mm_min_ps(minimum->quad, vertices[i].position.quad);  // per-component minimum of four floats
        maximum->quad = _mm_max_ps(maximum->quad, vertices[i].position.quad);  // per-component maximum of four floats
    }
}
