// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b82a0 CombatManager::Function6b82a0
// CI hash: 0x6b82a0 ?Function6b82a0@CombatManager@@QEAAXAEBV?$BSPointerHandle@VActor@@@@@Z
// Adapted bodies: none.
#include "CombatManager_6b82a0.h"

// Passes an actor on to the process of every fighting actor but the player.
void CombatManager::Function6b82a0(const ActorHandle& a_actor)
{
    for (std::uint32_t i = 0; i < combatGroups.size; ++i) {
        CombatGroup* const group = combatGroups.base[i];
        if (group) {
            for (std::uint32_t j = 0; j < group->members.QSize(); ++j) {
                const ActorHandle handle = group->members[j].memberHandle;
                const ActorRefPtr actor(handle);
                if (actor && actor != g_player31df300 && actor->currentProcess) {
                    actor->currentProcess->Function727c70(a_actor);
                }
            }
        }
    }
}
