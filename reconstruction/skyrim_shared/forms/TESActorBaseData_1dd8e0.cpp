// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the loop has the form of the merged 0x185a80 (skyrim_shared/extradata/ExtraFactionChanges_185a80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dd8e0 TESActorBaseData_1dd8e0::HasSpecialCombatFaction
// CI hash: 0x1dd8e0 ?HasSpecialCombatFaction@TESActorBaseData_1dd8e0@@QEBA_NXZ
// Adapted bodies: the compared body, from the merged ExtraFactionChanges::IsInFaction (skyrim_shared/extradata/ExtraFactionChanges_185a80.cpp)
#include "TESActorBaseData_1dd8e0.h"

// Tells whether one of the actor's factions has the special combat flag.
bool TESActorBaseData_1dd8e0::HasSpecialCombatFaction() const
{
    bool found = false;
    for (auto it = factions.begin(); !found && it != factions.end(); ++it) {
        found = it->faction->IsSpecialCombat();
    }
    return found;
}
