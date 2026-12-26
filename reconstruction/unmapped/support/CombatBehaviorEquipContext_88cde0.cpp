// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: CombatBehaviorEquipContext_88cde0::Function88cde0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x88cde0 CombatBehaviorEquipContext_88cde0::Function88cde0
// CI hash: 0x88cde0 ?Function88cde0@CombatBehaviorEquipContext_88cde0@@QEBA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141100000_6_o2.cpp:8
// Adapted bodies: CombatBehaviorEquipContext_88cde0::Function88cde0, from src/f4staging/f4blk_141100000_6_o2.cpp (0x1411060e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "CombatBehaviorEquipContext_88cde0.h"

// Returns what CanEquip, on the inventory reached through the thread's behavior and its controller, gives for slot and item.
bool CombatBehaviorEquipContext_88cde0::Function88cde0() const
{
    CombatInventory_88cde0* inventory = g_pointer_tls_0x6a0->behavior->controller->inventory;
    return inventory->CanEquip(slot, item);
}
