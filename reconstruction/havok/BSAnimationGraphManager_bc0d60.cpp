// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc0d60 BSAnimationGraphManager::SetActiveGraph
// Adapted bodies: none
#include "BSAnimationGraphManager_bc0d60.h"

// Makes another graph the active one: events and variables come from it from now on. Fails if there is no such graph.
bool BSAnimationGraphManager::SetActiveGraph(std::uint32_t a_index)
{
    BSSpinLockGuard guard(updateLock);
    bool            valid = false;
    if (a_index < graphs.size) {
        valid = true;
        GetGraph(activeGraph).ptr->eventSource.RemoveEventSink(this);
        GetGraph(a_index).ptr->eventSource.AddEventSink(this);
        variableCache.Functionbebe90(GetGraph(a_index));
        activeGraph = a_index;
    }
    return valid;
}
