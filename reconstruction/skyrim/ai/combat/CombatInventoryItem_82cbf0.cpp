// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82cbf0 CombatInventoryItem::CombatInventoryItem
// CI hash: 0x82cbf0 ??0CombatInventoryItem@@QEAA@PEAVTESForm@@M@Z
// Adapted bodies: none
#include "CombatInventoryItem_82cbf0.h"

// An item with the given score and an empty slot.
CombatInventoryItem::CombatInventoryItem(TESForm* a_item, float a_itemScore) : item(a_item), itemScore(a_itemScore)
{
    HoldTemporaryItem();
}
