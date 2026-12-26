// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: body written from the pinned image listing; the member array is built by the constructor of reconstruction/skyrim_shared/actors/Character_3b9a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x823250 CombatEquipment::CombatEquipment
// CI hash: 0x823250 ??0CombatEquipment@@QEAA@XZ
// Adapted bodies: the reserving BSTArray constructor and its functor are those of reconstruction/skyrim_shared/actors/Character_3b9a20.h, included unchanged
#include "CombatEquipment_823250.h"

// Starts an empty set with room for a few items.
CombatEquipment::CombatEquipment() : items(kInitialItemCapacity)
{
    slot = 0;
    unk1C = 0.0f;
    unk20 = gCombatEquipmentDefaultRange;
    unk24 = gCombatEquipmentDefaultRange;
    unk28 = 0.0f;
}
