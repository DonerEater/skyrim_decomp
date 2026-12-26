// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82cc90 CombatInventoryItem::CombatInventoryItem
// CI hash: 0x82cc90 ??0CombatInventoryItem@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "CombatInventoryItem_82cc90.h"

// A copy of the item, score and slot with its own reference count.
CombatInventoryItem::CombatInventoryItem(const CombatInventoryItem& a_other)
{
    item = a_other.item;
    itemScore = a_other.itemScore;
    itemSlot = a_other.itemSlot;
    HoldTemporaryItem();
}
