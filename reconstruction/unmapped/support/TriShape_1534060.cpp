// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, Renderer_1534060.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1534060 TriShape::MapIndices
// CI hash: 0x1534060 ?MapIndices@TriShape@@QEAAIPEAX0AEAPEAX@Z
// Adapted bodies: none
#include "TriShape_1534060.h"

// Maps the index buffer for writing; returns the number of indices.
std::uint32_t TriShape::MapIndices(void* a_unk1, void* a_unk2, void*& a_out)
{
    AutoMemContext context(0x26);
    std::uint32_t  numIndices = 0;
    IndexBuffer*   indices = data->indices;
    if (indices) {
        numIndices = numTriangles * 3;
        a_out = g_renderer.MapIndexBuffer(numIndices, indices, true);
    }
    return numIndices;
}
