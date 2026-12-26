// Source exposure: mixed (community headers; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from f4blk_140750000_9_f4.cpp:344, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:344
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cb000 NavMeshObstacleManager::ProcessRemovedReferences
// Adapted bodies: NavMeshObstacleManager::ProcessRemovedReferences from f4blk_140750000_9_f4.cpp:344
#include "NavMeshObstacleManager_4cb000.h"

// Drops the obstacles of every reference queued for removal, first from the list of obstacles to update, and empties the queue.
void NavMeshObstacleManager::ProcessRemovedReferences()
{
    BSTArrayConstIterator<std::uint32_t> it = QueuedRefsToRemoveA.begin();
    while (it != QueuedRefsToRemoveA.end()) {
        const std::uint32_t                        formID = *it;
        NiPointer<BSNavmeshReferenceObstacleArray> obstacles;
        if (FormIDMap.GetAt(formID, obstacles)) {
            // NOTE: original; the stored pointer is used without a null check.
            for (std::uint32_t i = 0; i < obstacles->ObstacleA.size(); ++i) {
                RemoveFirstEqualFast(ObstaclesUpdateA, obstacles->ObstacleA[i]);
            }
        }
        ReallyRemoveObstaclesForReference(formID);
        ++it;
    }
    QueuedRefsToRemoveA.RemoveAll();
}
