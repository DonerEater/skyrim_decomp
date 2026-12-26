// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the table look-up follows the merged unit bssystem/UIntMap1f5830.h (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7b5e70 StaticAvoidNodeManager::Slot02
// CI hash: 0x7b5e70 ?Slot02@StaticAvoidNodeManager@@UEAAXPEBXPEAUAvoidNodeArray@@@Z
// Adapted bodies: AvoidNodeMap::Find, from UIntMap1f5830::Find in bssystem/UIntMap1f5830.h (CC0-1.0)
#include "StaticAvoidNodeManager_7b5e70.h"

// Under the manager's lock, looks up the node list of the owner and passes the array on to it. Does nothing when the
// owner has no list.
void StaticAvoidNodeManager::Slot02(const void* a_owner, AvoidNodeArray* a_nodes)
{
    BSSpinLockGuard guard(lock);
    AvoidNodeList* found = nullptr;
    if (nodes.Find(a_owner, found)) {
        found->Function7b62b0(a_nodes);
    }
}
