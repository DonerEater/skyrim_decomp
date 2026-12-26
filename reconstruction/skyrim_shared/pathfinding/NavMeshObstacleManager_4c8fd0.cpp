// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: the clean-up follows the cited sibling bodies, corrected to the pinned image listing; the rest from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_6_o2.cpp:745
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:831
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c8fd0 NavMeshObstacleManager::~NavMeshObstacleManager
// Adapted bodies: NavMeshObstacleManager::~NavMeshObstacleManager, the clean-up from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_6_o2.cpp:745 (CC0-1.0)
#include "NavMeshObstacleManager_4c8fd0.h"

// Stops watching all collision objects, drops the obstacles, deletes the owned work and closes the task group.
NavMeshObstacleManager::~NavMeshObstacleManager()
{
    AutoMemContext context(kObstacleMemContext);

    ObstacleMap::iterator       iter = ColObjToObstacleMap.begin();
    const ObstacleMap::iterator last = ColObjToObstacleMap.end();
    BSContainer::ForEachResult  result = BSContainer::ForEachResult::kContinue;
    for (; iter != last && result == BSContainer::ForEachResult::kContinue; ++iter) {
        result = Function4cf1e0(iter.entry->first);
    }
    ClearAllObstacles();

    {
        AutoMemContext taskContext(kTaskMemContext);
        delete unk190;
        delete unk198;
    }

    BSWin32TaskletManager::GetSingleton()->CloseTaskGroup(&taskGroup);
    BSWin32TaskletManager::GetSingleton()->Functionec3aa0(&taskGroup, false);
}
