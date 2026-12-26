// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x526290 BGSWaterCollisionManager::bhkWaterfall::Update
// CI hash: 0x526290 ?Update@bhkWaterfall@BGSWaterCollisionManager@@UEAAXM@Z
#include "BGSWaterCollisionManager_526290.h"

// Lets the currents of the waterfall push every body of every reference that is in it.
void BGSWaterCollisionManager::bhkWaterfall::Update(float a_deltaTime)
{
    const std::uint32_t count = trackedBodiesCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        RefInWater* const                   tracked = trackedBodies[i];
        const BSCurrent::ActionArray* const actions = currents;
        if (actions) {
            const ReferencePointer reference(tracked->reference);
            if (reference) {
                for (std::uint32_t j = 0; j < tracked->bodies.size; ++j) {
                    hkpCollidable* const collidable = tracked->bodies[j].collidable;
                    ApplyCurrents_526fb0(a_deltaTime, reference.get(), collidable, actions);
                }
            }
        }
    }
}
