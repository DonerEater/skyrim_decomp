// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: none
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// GetItemCount: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorEquipObject, CombatBehaviorEquipRangedWeapon: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatBehaviorEquipRangedWeapon::Enter: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorEquipObject::Enter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "CombatMagicItemData.h"
#include "CombatPath.h"

class CombatBehaviorEquipObject
{
public:
    void Enter();  // callee at 0x88cff0
};

class CombatBehaviorEquipRangedWeapon : public CombatBehaviorEquipObject
{
public:
    void Enter();
};
std::uint32_t GetItemCount(Actor* a_actor, TESForm* a_object);  // callee at 0x2e8630
