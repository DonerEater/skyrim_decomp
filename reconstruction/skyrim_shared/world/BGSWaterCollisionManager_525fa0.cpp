// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BGSWaterCollisionManager_525fa0.h; names from a sibling symbol file through hkpCollidable_109bec0.h; sibling decompilation code through BSScrapArray_109bec0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x525fa0 BGSWaterCollisionManager::bhkPlaceableWater::RefreshOverlaps
// CI hash: 0x525fa0 ?RefreshOverlaps@bhkPlaceableWater@BGSWaterCollisionManager@@UEAAXXZ
// CollidableCollector, collidables, cameraSpheresOnly, Visit, unk20, count, collector, i, body, overlap: GUESS(low)
// Adapted bodies: none
#include "BGSWaterCollisionManager_525fa0.h"

namespace
{
// Collects collidables of the tracked bodies: all of them, or the first camera sphere of each body.
struct CollidableCollector
{
    CollidableCollector(std::uint32_t a_capacity, bool a_cameraSpheresOnly) : collidables(a_capacity), cameraSpheresOnly(a_cameraSpheresOnly) {}

    // Returns false when the rest of the body needs no look.
    bool Visit(hkpCollidable* const& a_collidable)
    {
        if (cameraSpheresOnly) {
            if (CFilter(a_collidable->collisionFilterInfo).GetLayer() != COL_LAYER::kCameraSphere) {
                return true;
            }
            collidables.PushBack(a_collidable);
            return false;
        }
        collidables.PushBack(a_collidable);
        return true;
    }

    BSScrapArray<hkpCollidable*> collidables;  // 00
    bool                         unk20;        // 20
    bool                         cameraSpheresOnly;  // 21
};
}

// Takes the first collected collidable out of the tracked bodies and adds it again.
void BGSWaterCollisionManager::bhkPlaceableWater::RefreshOverlaps()
{
    const std::uint32_t count = trackedBodies._size;
    CollidableCollector collector(count, true);
    for (std::uint32_t i = 0; i < count; ++i) {
        TrackedBody* body = static_cast<TrackedBody**>(trackedBodies._data)[i];
        if (body->overlapCount) {
            for (const Overlap& overlap : *body) {
                if (!collector.Visit(overlap.collidable)) {
                    break;
                }
            }
        }
    }

    if (collector.collidables._size) {
        RemoveOverlappingCollidable(collector.collidables[0]);
        AddOverlappingCollidable(collector.collidables[0]);
    }
}
