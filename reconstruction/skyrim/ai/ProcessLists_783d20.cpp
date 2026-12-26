// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x783d20 UpdateActorPostPhysics
// CI hash: 0x783d20 ?UpdateActorPostPhysics@@YAXAEBV?$BSPointerHandle@VActor@@@@@Z
// 0x789400 UpdateRagdollPostPhysics
// CI hash: 0x789400 ?UpdateRagdollPostPhysics@@YAXI@Z
// Adapted bodies: none.
#include "ProcessLists_783d20.h"

// Updates the body of one actor after the physics.
// NOTE: the original uses the actor without testing whether the handle still leads to one.
void UpdateActorPostPhysics(const ActorHandle& a_handle)
{
    const ActorRefPtr actor(a_handle);
    const bool        ragdoll = actor->IsInRagdollState();
    if (actor->Get3D2() && !actor->Get3D2()->IsUnk20()) {
        if (!actor->IsSittingOrSleeping() && !ragdoll) {
            actor->Function7dd0f0();
        }
        actor->Function687590();
    }
    actor->UpdateNoAI(0.0f);
}

// Updates the body of the actor with the given handle after the physics.
void UpdateRagdollPostPhysics(std::uint32_t a_handle)
{
    UpdateActorPostPhysics(ActorHandle(a_handle));
}
