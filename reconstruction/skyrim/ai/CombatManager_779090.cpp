// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x779090 CombatManager::Function779090
// CI hash: 0x779090 ?Function779090@CombatManager@@QEAAXAEAUPlayerEnemyCounts@@@Z
// Adapted bodies: none.
#include "CombatManager_779090.h"

// Counts the enemies of the player, and the near ones that saw their target a short while ago.
void CombatManager::Function779090(PlayerEnemyCounts& a_counts)
{
    for (std::uint32_t i = 0; i < combatGroups.size; ++i) {
        CombatGroup* group = combatGroups.base[i];
        if (group && group->Function818c50(g_player3230778)) {
            a_counts.all += group->members.QSize();
            if (!group->IsSearching()) {
                for (std::uint32_t j = 0; j < group->members.QSize(); ++j) {
                    const ActorHandle handle = group->members[j].memberHandle;
                    const ActorRefPtr actor(handle);
                    if (actor && actor->IsInCombat() && actor->GetCurrentCombatTarget() == g_playerHandle3230774) {
                        if (g_time324430c - actor->combatController->state->unk1C < fCombatActiveCombatantLastSeenTime20a4518.GetFloat() && actor->Function86b3d0(g_player3230778, fCombatActiveCombatantAttackRangeDistance20a4530.GetFloat())) {
                            ++a_counts.closeAndRecent;
                        }
                        if (g_player3230778->GetDetectionCalculatedValue(actor.get(), kNormalPriority) > 0) {
                            g_player3230778->GetOrCreateCombatGroup()->Function818870(actor.get());
                        }
                    }
                }
            }
        }
    }
}
