// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc1860 BSAnimationGraphManager_bc1860::SendToGraph
// Adapted bodies: none.
#include "BSAnimationGraphManager_bc1860.h"

// Under the lock, hand the event to one graph (the active one for a negative index) and report its name.
bool BSAnimationGraphManager_bc1860::SendToGraph(const GraphEvent_bc1860* event, std::int32_t index, GraphName_bc1860* graphName, GraphArg_bc1860* arg)
{
    BSSpinLockGuard guard(lock);
    if (index < 0) {
        index = activeGraph;
    }
    bool handled = false;
    if (static_cast<std::uint32_t>(index) < graphs.size) {
        *graphName = graphs[index]->name;
        handled = graphs[index]->Handle_bcfbf0(event, arg);
    }
    return handled;
}
