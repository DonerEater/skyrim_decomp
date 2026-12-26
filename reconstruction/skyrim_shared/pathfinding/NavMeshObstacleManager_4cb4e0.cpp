// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:831
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cb4e0 NavMeshObstacleManager::ProcessAllObstacles
// Adapted bodies: NavMeshObstacleManager::ProcessAllObstacles (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:831, CC0-1.0)
#include "NavMeshObstacleManager_4cb4e0.h"

// Brings every obstacle of every placed object up to date.
void NavMeshObstacleManager::ProcessAllObstacles()
{
    const ReferenceMap::iterator               last = FormIDMap.end();
    NiPointer<BSNavmeshReferenceObstacleArray> referenceObstacles;
    for (ReferenceMap::iterator iter = FormIDMap.begin(); iter != last; ++iter) {
        FormIDMap.GetAt(iter, referenceObstacles);
        for (std::uint32_t i = 0; i < ArraySize(referenceObstacles->ObstacleA); ++i) {
            NiPointer<BSNavmeshObstacleData>& obstacle = ArrayItem(referenceObstacles->ObstacleA, i);
            UpdateObstacle(obstacle);
        }
    }
}
