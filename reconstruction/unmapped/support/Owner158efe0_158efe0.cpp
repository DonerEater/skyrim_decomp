// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x158efe0 Owner158efe0::Function158efe0
#include "Owner158efe0_158efe0.h"

// Appends vertex positions, attributes, and vertex-offset indices to the active batch, flushing first if capacity would be exceeded.
void Owner158efe0::Function158efe0(const Array158efe0<Vec3_158efe0>& a_positions,
    const Array158efe0<Vec4_158efe0>& a_attrs,
    const Array158efe0<std::uint16_t>& a_indices)
{
    if (vertexCount + a_positions.size > kMaxVertices || indexCount + a_indices.size > kMaxIndices) {
        AttachNewData(true);
    }

    for (std::uint32_t i = 0; i < a_indices.size; ++i) {
        indices[indexCount++] = static_cast<std::uint16_t>(a_indices.data[i] + vertexCount);
    }

    for (std::uint32_t i = 0; i < a_positions.size; ++i) {
        vertices[vertexCount] = a_positions.data[i];
        attrs[vertexCount] = a_attrs.data[i];
        ++vertexCount;
    }
}
