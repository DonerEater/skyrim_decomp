// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc0d060 Sweep3Axis_c0d060::CollectActiveAabbs
// Adapted bodies: none
#include "Sweep3Axis_c0d060.h"

// Resizes the output array and converts every active sweep node into it.
void Sweep3Axis_c0d060::CollectActiveAabbs(SweepAabbArray_c0d060& a_out) const
{
    const std::int32_t activeCount = numNodes - numFreeNodes;
    if ((a_out.capacityAndFlags & 0x3FFFFFFF) < activeCount) {
        Reserve_c0d060(&g_allocator_c0d060, &a_out, activeCount, static_cast<std::int32_t>(sizeof(SweepAabb_c0d060)));
    }
    a_out.size = numNodes - numFreeNodes;

    std::int32_t outIndex = 0;
    for (std::int32_t i = 0; i < numNodes; ++i) {
        const SweepNode_c0d060* node = &nodes[i];
        if ((node->flags & 1) == 0) {
            ConvertNode(node, &a_out.data[outIndex]);
            ++outIndex;
        }
    }
}
