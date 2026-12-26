// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; sibling sources and 2013 map names through the included shared headers).
// Code origin: the stand-in types and the filling of the event follow bshavok/hkpContinuousSimulation_10d5be0.h (hkpContinuousSimulation::Function10d5be0) in open pull request 4687 at bab1302e4c (contrib/batch-72, same contributor, MIT); the lock and the timers are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10dbcb0 hkpMultiThreadedSimulation::Function10dbcb0
// CI hash: 0x10dbcb0 ?Function10dbcb0@hkpMultiThreadedSimulation@@QEAAXAEBUhkpProcessCollisionData_10dbcb0@@AEBUhkpAgentNnEntry_10dbcb0@@PEAUhkCriticalSection@@@Z
// Adapted bodies: the warning and the filling of the event, from hkpContinuousSimulation::Function10d5be0 (bshavok/hkpContinuousSimulation_10d5be0.cpp) in open pull request 4687 at bab1302e4c (contrib/batch-72, same contributor, MIT); its error report follows hkgpConvexHullImpl::CheckIndices in the merged bshavok/hkgpConvexHull_10f36d0.h
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkpMultiThreadedSimulation_10dbcb0.h"

// Adds an event for the time of impact that a collision check has found, under a timer. The place in the queue is taken under the lock
// and filled after the lock is given back. When the queue is full, gives a warning, gives the lock back and adds nothing.
void hkpMultiThreadedSimulation::Function10dbcb0(const hkpProcessCollisionData_10dbcb0& a_collision, const hkpAgentNnEntry_10dbcb0& a_entry, hkCriticalSection* a_lock)
{
    hkTimerCommandAdd(g_timerName1a965e0);
    a_lock->Enter();
    if (toiEvents._size >= (toiEvents._capacityAndFlags & toiEvents.kCapacityMask)) {
        {
            char        text[0x200];
            hkErrStream stream(text, sizeof(text));
            stream << g_text1a962e0;
            g_hkError->Message(kMessageWarning, kFullQueueId, text, g_sourceFile1a965f8, 1045);
        }
        a_lock->Leave();
        return;  // NOTE: original leaves the timer running when the queue is full
    }

    hkpToiEvent_10dbcb0& event = toiEvents.ExpandOneUnchecked();
    a_lock->Leave();
    hkTimerCommandAdd(g_timerEnd);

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
