// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:340
// 0x4c9920 NavMeshObstacleManager::OnDoorOpen
// Adapted bodies: NavMeshObstacleManager::OnDoorOpen, from f4blk_140750000_7_f4_mbstarray.cpp:340 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NavMeshObstacleManager_4c9920.h"

// Takes an opened door off the queue of closed doors and puts it on the queue of opened ones.
void NavMeshObstacleManager::OnDoorOpen(TESObjectREFR* a_reference)
{
    AutoMemContext memContext(kObstacleMemContext);
    BSWriteLockGuard guard(g_obstacleLock31ecc80);

    const std::uint32_t formID = a_reference->formID;
    TESBoundObject* object = a_reference->GetObjectReference();
    if (object->formType == FormType::Door) {
        if (!static_cast<TESObjectDOOR*>(object)->IsSliding()) {
            AddObstacleForReference(a_reference);
        }
        if (!ClosedDoorMap.HasKey(formID)) {
            RemoveFirstEqualFast(QueuedClosedDoorA, a_reference);
        }
        if (!OpenDoorMap.HasKey(formID)) {
            AddUnique(QueuedOpenDoorA, formID);
        }
    }
}
