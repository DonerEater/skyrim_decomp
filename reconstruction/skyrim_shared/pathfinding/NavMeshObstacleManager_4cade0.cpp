// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; sibling symbol maps and CrashLogger PDB names through the included headers; community headers; the project's draft of 0x4d08b0).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:64
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_d_f4.cpp:417
// 0x4cade0 NavMeshObstacleManager::ProcessNewReferences
// Adapted bodies: ProcessNewReferences, and FindEntry, GetAt and RemoveFast in the header, from the cited sibling sources (CC0-1.0)
#include "NavMeshObstacleManager_4cade0.h"

// Handles the queued references: known ones are updated, new ones get obstacles once their body is in a world. The others stay queued.
void NavMeshObstacleManager::ProcessNewReferences()
{
    BSTArrayIterator<TESObjectREFR*> position = QueuedRefsToAddA.Begin();
    while (position != QueuedRefsToAddA.End()) {
        TESObjectREFR* const ref = *position;
        ObstacleArrayPointer known;
        if (RefMap.GetAt(ref->GetFormID(), known)) {
            UpdateObstaclesForReference(ref->GetFormID(), ref);
            position = RemoveFast(QueuedRefsToAddA, position);
        } else if (ref->Get3D2()) {
            BSNavmeshObstacleData data;
            if (Function4d08b0(ref->Get3D2(), &data) && data.rigidBody->GetWorld1()) {
                ReallyAddObstaclesForReference(ref);
                position = RemoveFast(QueuedRefsToAddA, position);
            } else {
                ++position;
            }
        } else {
            ++position;
        }
    }
}
