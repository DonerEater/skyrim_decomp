// Source exposure: mixed (sibling decompilation code; community headers through NavMeshObstacleManager_4cb130.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4cb130 NavMeshObstacleManager::ProcessActivatedObstacles
// CI hash: 0x4cb130 ?ProcessActivatedObstacles@NavMeshObstacleManager@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:449 NavMeshObstacleManager::ProcessActivatedObstacles (CC0-1.0)
// Adapted bodies: NavMeshObstacleManager::ProcessActivatedObstacles
// scope, obstacle: GUESS(low)
#include "NavMeshObstacleManager_4cb130.h"

// Queues the obstacles of the collision objects that became active for an update, each of them once.
void NavMeshObstacleManager::ProcessActivatedObstacles()
{
    SpinLockScope4cb130 scope(g_lock31ecc88);

    const std::uint32_t count = ObstaclesToAddToUpdateA.QSize();
    for (std::uint32_t i = 0; i < count; ++i) {
        NiPointer<NiRefObject> obstacle;
        if (ColObjToObstacleMap.GetAt(ObstaclesToAddToUpdateA[i], obstacle)) {
            ObstaclesUpdateA.AddUnique(obstacle);
        }
    }
    ObstaclesToAddToUpdateA.Clear();
}
