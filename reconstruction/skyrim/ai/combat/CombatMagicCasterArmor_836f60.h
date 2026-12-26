// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// CombatMagicCasterArmor: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatMagicCasterArmor::CheckShouldEquip: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "CombatInventory.h"
#include "Setting.h"

// Casts armor spells on the caster itself.
class CombatMagicCasterArmor : public CombatMagicCaster
{
public:
    static bool CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item);
};
