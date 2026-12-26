// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c8d50 Actor::Function6c8d50
// CI hash: 0x6c8d50 ?Function6c8d50@Actor@@QEAA_NXZ
// Adapted bodies: none.
#include "Actor_6c8d50.h"

// Whether all enemies of the actor's group belong to a fighting faction.
bool Actor::Function6c8d50()
{
    CombatGroup* const group = GetCombatGroup();
    if (!group || group->targets.QSize() == 0) {
        return false;
    }
    for (std::uint32_t i = 0; i < group->targets.QSize(); ++i) {
        const ActorHandle handle = group->targets[i].targetHandle;
        const ActorRefPtr actor(handle);
        if (actor && !actor->IsOwnerInCombatantFaction()) {
            return false;
        }
    }
    return true;
}
