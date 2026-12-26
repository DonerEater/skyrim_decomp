// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:395
// 0x4c9c70 NavMeshObstacleManager::OnDoorRemove
// Adapted bodies: NavMeshObstacleManager::OnDoorRemove, from f4blk_140750000_7_o2.cpp:395 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NavMeshObstacleManager_4c9c70.h"

// Takes a removed door off the other queues and puts it on the queue of removed doors.
void NavMeshObstacleManager::OnDoorRemove(TESObjectREFR* a_reference)
{
    AutoMemContext memContext(kObstacleMemContext);
    BSWriteLockGuard guard(g_obstacleLock31ecc80);

    TESBoundObject* object = a_reference->GetObjectReference();
    if (object->formType == FormType::Door) {
        if (!static_cast<TESObjectDOOR*>(object)->IsSliding()) {
            RemoveObstacleForReference(a_reference);
        }
        RemoveFirstEqualFast(QueuedRefsToAddA, a_reference);
        RemoveFirstEqualFast(QueuedClosedDoorA, a_reference);
        RemoveFirstEqualFast(QueuedOpenDoorA, a_reference->GetFormID());
        AddUnique(QueuedRemovedDoorA, a_reference->GetFormID());
    }
}
