// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; the deferred release, slots and offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes_ob1_variant.cpp:3574
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:5991
// 0xfd90b0 BSTempNodeManager::RemoveExpired
// Adapted bodies: BSTempNodeManager::RemoveExpired; the helpers are named in the header
#include "BSTempNodeManager_fd90b0.h"

// Lets time pass for the temporary nodes below this one and detaches those whose time is over; their last reference is given back later.
void BSTempNodeManager::RemoveExpired(float afTime)
{
    NiPointer<NiAVObject>  removed;
    NiPointer<NiRefObject> expired;
    const float            delta = UpdateTime(afTime);
    std::uint32_t          i = children._freeIdx;
    while (i--) {
        NiAVObject* object = GetChild(i);
        BSTempNode* child = CastNode(object);
        if (child) {
            child->SetTime(child->time - delta);
            if (child->Expired()) {
                expired = object;
                DetachChildAt1(i, removed);
                QueueNiRefObjectForDeferredRelease(expired);
            }
        }
    }
}
