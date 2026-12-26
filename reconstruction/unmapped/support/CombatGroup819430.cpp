// Source exposure: mixed (this project's unit for 0x818d90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x819430 CombatGroup819430::Function819430
// CI hash: 0x819430 ?Function819430@CombatGroup819430@@QEAA_NPEAVActor819430@@@Z
#include "CombatGroup819430.h"

// guess: tells whether the actor may attack every target of the group.
bool CombatGroup819430::Function819430(Actor819430* a_unk1)
{
    BSReadLockGuard     guard(lock);
    const std::uint32_t targetCount = count;
    for (std::uint32_t i = 0; i < targetCount; ++i) {
        const ActorRef819430 target(BSPointerHandle<Actor819430>{ targets[i].handle });
        if (target && !a_unk1->Function68c060(target.get())) {
            return false;
        }
    }
    return true;
}
