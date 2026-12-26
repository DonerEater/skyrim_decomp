// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations through hkVector4_b06940.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10f37c0 hkgpConvexHull::getPosition
// Adapted bodies: none.
#include "hkgpConvexHull_10f37c0.h"

// Scales a corner's grid coordinates and moves them to the hull's origin.
hkVector4 hkgpConvexHull::getPosition(const Vertex* a_vertex) const
{
    // the fourth lane is not used
    const __m128 grid = _mm_setr_ps(static_cast<float>(a_vertex->x), static_cast<float>(a_vertex->y), static_cast<float>(a_vertex->z), 0.0f);
    hkVector4    position;
    // the hull keeps its origin and scale as whole vectors
    position.quad = _mm_add_ps(_mm_mul_ps(grid, impl->scale.quad), impl->origin.quad);
    return position;
}
