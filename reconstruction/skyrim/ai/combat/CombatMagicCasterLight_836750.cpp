// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x836750 CombatMagicCasterLight_836750::Function836750
// Adapted bodies: none
#include "CombatMagicCasterLight_836750.h"

// guess: tells whether the controller's attacker should cast the item's spell. Requires the controller's
// first check to hold and its second not to, the controller to accept the item, and the attacker not to
// have the item's magic already; then the attacker's own check decides.
bool CombatMagicCasterLight_836750::Function836750(CombatController_836750* a_controller, CombatInventoryItemMagic_836750* a_item)
{
    bool result = false;
    if (a_controller->Function561310() && !a_controller->Function561300()) {
        const ResolvedActor_836750 attacker(a_controller->GetAttackerRef());
        if (a_controller->Function833660(a_item) && !attacker.get()->Function8338f0(a_item->GetMagic())) {
            if (attacker.get()->Function691050()) {
                result = true;
            }
        }
    }
    return result;
}
