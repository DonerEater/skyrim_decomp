// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:682
// Adapted bodies: NavMeshObstacleManager::ProcessDeactivatedObstacles, after f4blk_140750000_9_f4.cpp:682; the shared headers name those of their helpers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cb340 NavMeshObstacleManager::ProcessDeactivatedObstacles
#include "NavMeshObstacleManager_4cb340.h"

// Brings the obstacles whose bodies came to rest up to date once more and takes them off the update list.
void NavMeshObstacleManager::ProcessDeactivatedObstacles()
{
    BSAutoLock<SpinLock6437f0> guard(g_obstacleUpdateLock31ecc90);
    const std::uint32_t        count = ObstaclesToRemoveFromUpdateA._size;
    for (std::uint32_t i = 0; i < count; ++i) {
        const bhkNPCollisionObject* const collisionObject = ObstaclesToRemoveFromUpdateA[i];
        NiPointer<BSNavmeshObstacleData>  spObstacle;
        if (ColObjToObstacleMap.GetAt(collisionObject, spObstacle)) {
            UpdateObstacle(spObstacle);
            RemoveFirstEqualFast(ObstaclesUpdateA, spObstacle);
        }
    }
    ObstaclesToRemoveFromUpdateA.Clear(false);
}
