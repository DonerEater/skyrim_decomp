// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/combat/CombatPath.h, skyrim/ai/combat/CombatInventory.h and gamebryo/nimain/NiPointer.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141100000_5_o2.cpp:1565
// Adapted bodies: CheckEquipmentChanged, from src/f4staging/f4blk_141100000_5_o2.cpp (0x141105ff0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// inventory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Owner88ccf0, Owner88ccf0::Function88ccf0, changed, found: GUESS(low)
// slot, item: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// CurrentInventory: from skyrim/ai/combat/CombatPath.h, labelled there
// CombatInventory, CombatInventoryItem, CombatEquipment, unk148, GetItem, CanEquip, IsEquipped: from skyrim/ai/combat/CombatInventory.h, labelled there
// NiPointer, _ptr: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim/ai/combat/CombatPath.h"

class Owner88ccf0
{
public:
    // Replaces the held item with the one found in the slot and returns true. When the found item is the held one or cannot
    // be equipped, returns false unless changed is set, an item is held and IsEquipped answers false.
    bool Function88ccf0();  // compared: 0x88ccf0

    std::uint32_t slot;       // 00
    NiPointer<CombatInventoryItem> item;  // 08
    bool          changed;    // 10
};
static_assert(offsetof(Owner88ccf0, item) == 0x08, "item offset");
static_assert(offsetof(Owner88ccf0, changed) == 0x10, "changed offset");
