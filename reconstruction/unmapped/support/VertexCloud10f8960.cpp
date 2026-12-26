// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0x10f8960 VertexCloud10f8960::GetCenter
// CI hash: 0x10f8960 ?GetCenter@VertexCloud10f8960@@QEAAAEBUhkVector4@@XZ
// Adapted bodies: none.
#include "VertexCloud10f8960.h"

// Returns the mean of all vertex positions; it is computed on the first call.
const hkVector4& VertexCloud10f8960::GetCenter()
{
    hkVector4& mean = center;
    if (mean.quad.m128_f32[3] == kNotComputed10f8960) {
        mean = zeroVector19ba670;
        for (const VertexNode10f8960* vertex = firstVertex; vertex; vertex = vertex->next) {
            // Adds up the positions, all four lanes at once.
            mean.quad = _mm_add_ps(mean.quad, vertex->position.quad);
        }
        if (vertexCount) {
            // Divides the sum by the number of vertices.
            mean.quad = _mm_mul_ps(mean.quad, _mm_set1_ps(1.0f / static_cast<float>(vertexCount)));
        }
        mean.quad.m128_f32[3] = 0.0f;
    }
    return mean;
}
