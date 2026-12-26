// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: array loop adapted from its twin 0x65f910 (unmapped/support/Owner65f910_65f910.cpp); names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x825180 CombatInventory::ClearEquippedItems
// CI hash: 0x825180 ?ClearEquippedItems@CombatInventory@@QEAAXXZ
// Adapted bodies: the array loop, from its twin 0x65f910 (unmapped/support/Owner65f910_65f910.cpp)
#include "CombatInventory_825180.h"

// Empties the equipment at 0x148 and the list of equipped items, and sets the value at 0x198 to minus one.
void CombatInventory::ClearEquippedItems()
{
    unk148.Clear();
    equippedItems.Clear();
    unk198 = -1.0f;
}
