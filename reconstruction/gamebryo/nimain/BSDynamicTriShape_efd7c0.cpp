// Source exposure: mixed (the pinned image listing and its type information; community declarations and symbol-file names through gamebryo/nimain/BSDynamicTriShape.h, labelled there; the header gamebryo/nimain/NiSkinPartition_f06bd0.h, cited in the labels, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the shape is that of gamebryo/nimain/BSDynamicTriShape.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xefd7c0 BSDynamicTriShape::Functionefd7c0
// CI hash: 0xefd7c0 ?Functionefd7c0@BSDynamicTriShape@@QEAAXPEBUNiPoint3@@_N@Z
// Adapted bodies: none.
// kDynamicSizeMask: GUESS(low)
// std::uint32_t, std::uint64_t: the standard library's own names
#include "BSDynamicTriShape_efd7c0.h"

// guess: gives the vertices new positions. The x, the y and the z of all vertices are copied by one call each, from the points in
// a_positions, which lie side by side, to the vertices in dynamicData, whose distance is taken from the vertex description.
// With a_updateBound the model's bound is computed from the same points; without it the bound stays as it was.
void BSDynamicTriShape::Functionefd7c0(const NiPoint3* a_positions, bool a_updateBound)
{
    NiPoint3* const vertex = static_cast<NiPoint3*>(dynamicData);
    // The second four bits of the description count the four-byte units of one vertex in dynamicData; two places to the right of
    // where they stand they give its size in bytes.
    constexpr std::uint64_t kDynamicSizeMask = 0x3C;
    const std::uint32_t stride = static_cast<std::uint32_t>((vertexDesc.desc >> 2) & kDynamicSizeMask);

    g_rendererResourceManager331d7c0->Unk_0F(&vertex->x, stride, &a_positions->x, sizeof(NiPoint3), vertexCount, nullptr);
    g_rendererResourceManager331d7c0->Unk_0F(&vertex->y, stride, &a_positions->y, sizeof(NiPoint3), vertexCount, nullptr);
    g_rendererResourceManager331d7c0->Unk_0F(&vertex->z, stride, &a_positions->z, sizeof(NiPoint3), vertexCount, nullptr);
    if (a_updateBound) {
        modelBound.ComputeFromData(vertexCount, a_positions);
    }
}
