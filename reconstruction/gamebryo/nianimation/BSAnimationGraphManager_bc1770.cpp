// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc1770 BSAnimationGraphManager_bc1770::SendValueToGraph
// Adapted bodies: none.
#include "BSAnimationGraphManager_bc1770.h"

// Under the lock, hand the value to one graph (the active one for a negative index) and report its name.
bool BSAnimationGraphManager_bc1770::SendValueToGraph(float value, GraphName_bc1770* graphName, GraphArg_bc1770* arg, std::int32_t index)
{
    BSSpinLockGuard guard(lock);
    if (index < 0) {
        index = activeGraph;
    }
    bool handled = false;
    if (static_cast<std::uint32_t>(index) < graphs.size) {
        *graphName = graphs[index]->name;
        handled = graphs[index]->Handle_bcfbc0(value, arg);
    }
    return handled;
}
