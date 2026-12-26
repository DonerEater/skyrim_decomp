// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x82e9f0 CombatInventoryItemMagic_82e9f0::Function82e9f0
// Adapted bodies: none
#include "CombatInventoryItemMagic_82e9f0.h"

// Asks the controller's attacker for two values about the magic item and scores the item with the second.
float CombatInventoryItemMagic_82e9f0::Function82e9f0(CombatController_82e9f0* a_controller, MagicItem_82e9f0* a_magic, std::int32_t a_kind)
{
    float first = 0.0f;
    float second = 0.0f;
    const ResolvedActor_82e9f0 attacker(a_controller->GetAttackerRef());
    attacker.get()->Function86aca0(a_magic, &first, &second, nullptr);
    return a_controller->Function82eaf0(a_magic, a_kind, second);
}
