// Source exposure: mixed (the pinned image listing; through bshavok/hkbBehaviorGraph.h, CommonLibSSE-NG declarations, CrashLogger PDB names and layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xacead0 hkbBehaviorGraph::Functionacead0
// CI hash: 0xacead0 ?Functionacead0@hkbBehaviorGraph@@QEAAFXZ
// Adapted bodies: none.
#include "hkbBehaviorGraph_acead0.h"

// Takes the last id out of uniqueIDPool and returns it. When the pool is empty, returns nextUniqueID and counts it up.
// CrashLogger's prototype returns void; this function returns the id.
std::int16_t hkbBehaviorGraph::Functionacead0()
{
    if (uniqueIDPool._size == 0) {
        return nextUniqueID++;
    }
    const std::int16_t id = Backacead0(uniqueIDPool);
    PopBackacead0(uniqueIDPool);
    return id;
}
