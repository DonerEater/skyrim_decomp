// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling sources; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_f_f4.cpp:94
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:115354
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c98f0 Actor::UpdateCombat
// Adapted bodies: Actor::UpdateCombat follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0); BSPointerHandleLookup as in the included header.
#include "Actor_6c98f0.h"

namespace
{
// The memory context of a combat update.
constexpr std::uint32_t kCombatMemoryContext = 0x74;
}

// Runs one step of the actor's fight: follows the target, gets up, turns the head to it, updates the controller;
// leaves the fight when it is over or the actor cannot fight.
void Actor::UpdateCombat()
{
    if (IsStillLoading()) {
        return;
    }

    CombatController* const controller = combatController;
    bool                    stopCombat = true;
    if (!IsDead() && currentProcess && (!IsBeingRidden() || QMountCanEnterCombat())) {
        if (controller) {
            AutoMemContext    memoryContext(kCombatMemoryContext);
            CachedActorsScope cachedActors(controller);
            controller->UpdateTarget();
            stopCombat = controller->ShouldStopCombat();
            if (!stopCombat) {
                const ActorHandle target = controller->targetHandle;
                if (GetLifeState() != ACTOR_LIFE_STATE::kRestrained &&
                    (target.handle != g_playerHandle3230774.handle || g_controlMap31a5690->IsMovementControlsEnabled())) {
                    if (IsInSittingSleepingState(true) && IsInCombat() && !controller->ignoringCombat &&
                        GetFlyState() != FLY_STATE::kLanding && GetFlyState() != FLY_STATE::kPerching) {
                        InitiateGetUpPackage();
                    }
                    if (controller->state->unk07) {
                        if (currentProcess->GetHeadtrackTarget(HeadtrackType::kCombat).handle != target.handle) {
                            BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> targetActor(target);
                            currentProcess->SetCombatHeadtrackTarget(targetActor.get());
                        }
                    } else {
                        currentProcess->ClearCombatHeadtrackTarget();
                    }
                    if (Function6af250() == 0) {
                        controller->Update();
                    } else {
                        controller->UpdateLow();
                    }
                }
            }
        }
    }

    if (stopCombat && controller) {
        g_taskQueue3242650->QueueActorStopCombat(this);
    }
    UpdateCombatData();
}
