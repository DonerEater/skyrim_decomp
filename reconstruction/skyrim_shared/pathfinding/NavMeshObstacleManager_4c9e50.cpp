// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4.cpp:57
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmeshobstaclemanager.cpp:6046
// 0x4c9e50 NavMeshObstacleManager::Update
// Adapted bodies: NavMeshObstacleManager::Update, from f4blk_140750000_7_f4.cpp:57 of momusdigital/f4_decomp@ac7151ed and navmeshobstaclemanager.cpp:6046 of momusdigital/fnv_decomp@2b07cb3e (CC0-1.0).
#include "NavMeshObstacleManager_4c9e50.h"

// Works through the queued changes and, once the path searches are paused, swaps the finished navmeshes in.
void NavMeshObstacleManager::Update()
{
    AutoMemContext memContext(kObstacleMemContext);
    BSWriteLockGuard guard(g_obstacleLock31ecc80);

    fTimeToNextSwap -= g_frameTime3275608;
    switch (eState) {
    case kIdle:
        {
            ProcessRemovedReferences();
            ProcessNewReferences();
            ProcessOpenDoors();
            ProcessClosedDoors();
            ProcessRemovedDoors();
            if (bUpdateAllObstacles) {
                ProcessAllObstacles();
                bUpdateAllObstacles = false;
            } else {
                ProcessDeactivatedObstacles();
                ProcessActivatedObstacles();
            }
            ProcessMovingReferences();

            const std::uint32_t doneTasks = Function4d4510();
            const std::uint32_t allTasks = Function4d3f50();
            // Queued changes may go in as soon as no task is left to wait for; without any, only finished tasks are worth a pause.
            // NOTE: original: each case tests the timer for itself, as in the cited navmeshobstaclemanager.cpp.
            bool mayPause = false;
            if (!CurrentNavMeshTaskMap.empty()) {
                if (allTasks != 0) {
                    if (allTasks == doneTasks && fTimeToNextSwap <= 0.0f) {
                        mayPause = true;
                    }
                } else if (fTimeToNextSwap <= 0.0f) {
                    mayPause = true;
                }
            } else if (allTasks != 0 && allTasks == doneTasks && fTimeToNextSwap <= 0.0f) {
                mayPause = true;
            }
            if (mayPause) {
                BSPathManager::QInstance()->RequestPause();
                eState = kWaitingForPause;
            }
        }
        break;
    case kWaitingForPause:
        if (BSPathManager::QInstance()->QPaused()) {
            Function4d4510();
            if (Function4d3f50() != 0) {
                Function4cbce0();
                Function4cd090();
                Function4cbc60();
                ReleaseQueues();
            }
            QueueTasks();
            BSPathManager::QInstance()->Resume();
            eState = kIdle;
            fTimeToNextSwap = kSwapInterval;
        }
        break;
    }
}
