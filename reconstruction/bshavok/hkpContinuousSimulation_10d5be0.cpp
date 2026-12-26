// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the message stream and the error reporter come from bshavok/hkgpConvexHull_10f36d0.h, whose CheckIndices reports its error in the same way.
// Adapted bodies: the error report, from hkgpConvexHullImpl::CheckIndices in 0x10f36d0 (bshavok/hkgpConvexHull_10f36d0.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0x10d5be0 hkpContinuousSimulation::Function10d5be0
// CI hash: 0x10d5be0 ?Function10d5be0@hkpContinuousSimulation@@QEAAXAEBUhkpProcessCollisionData_10d5be0@@AEBUhkpAgentNnEntry_10d5be0@@@Z
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkpContinuousSimulation_10d5be0.h"

// Adds an event for the time of impact that a collision check has found; gives a warning and drops it when the queue is full.
void hkpContinuousSimulation::Function10d5be0(const hkpProcessCollisionData_10d5be0& a_collision, const hkpAgentNnEntry_10d5be0& a_entry)
{
    if (toiEvents._size == (toiEvents._capacityAndFlags & toiEvents.kCapacityMask)) {
        char        text[0x200];
        hkErrStream stream(text, sizeof(text));
        stream << g_text1a962e0;
        g_hkError->Message(kMessageWarning, kFullQueueId, text, g_sourceFile1a96368, 1110);
        return;
    }

    hkpToiEvent_10d5be0& event = toiEvents.ExpandOneUnchecked();
    event.time = a_collision.toi.time;
    event.useSimpleHandling = world->collisionDispatcher->collisionQualityInfo[a_entry.collisionQualityIndex].useSimpleToiHandling;
    event.seperatingVelocity = a_collision.toi.seperatingVelocity;
    event.contactPoint = a_collision.toi.contactPoint;
    event.entities[0] = a_entry.collidable[0]->GetOwner();
    event.entities[1] = a_entry.collidable[1]->GetOwner();
    event.properties = a_collision.toi.properties;
    event.contactMgr = a_entry.contactMgr;
    for (std::int32_t index = 0; index < kNumExtendedUserDatas; ++index) {
        event.extendedUserDatas[index] = a_collision.toi.extendedUserDatas[index];
    }
}
