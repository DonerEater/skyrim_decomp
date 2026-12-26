// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class and the array loop follow CombatInventory_825510 of open pull request 4687 (commit bab1302e4c, same contributor, MIT), whose function calls this one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItem: EXE_RTTI STANDIN; the run-time type information has CombatObject as its base
// CombatEquipment, items, slot, maxRange, optimalRange, minRange, score: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatEquipment::SaveGame, a_buffer, SaveItems, a_items, count, i: GUESS(low)
// SaveObject854fa0, a_object: GUESS(low); the name the merged unit CombatBehaviorSearchInvestigateDoor_8c8990.h gives the callee
// SaveVariable639cd0, a_value: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// CombatObject, BGSSaveGameBuffer, SaveValue, BSTArray: from skyrim/ai/combat/CombatAreaReference_80ef80.h and bscore/BSTArray_73c7e0.h, labelled there
// Adapted bodies: the array loop, from CombatInventory::SaveGame in skyrim/ai/combat/CombatInventory_825510 of open pull request 4687 (commit bab1302e4c, same contributor, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_73c7e0.h"
#include "CombatAreaReference_80ef80.h"

// guess: writes a combat object, or that there is none
void SaveObject854fa0(BGSSaveGameBuffer* a_buffer, CombatObject* a_object);  // compared callee: 0x854fa0

// guess: writes a number in as few bytes as it needs. A free function, because the included buffer header does not declare it.
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0

// An item to fight with. Declared again: the merged CombatInventoryItem.h builds on CombatObject.h, whose classes the included
// CombatAreaReference_80ef80.h declares too.
class CombatInventoryItem : public CombatObject
{
};

// The items for one slot with their ranges and score. Declared again: the merged CombatEquipment_823250.h has no save function and
// brings its own array and item classes. The community header holds the items by smart pointer; only the pointer itself is read here.
class CombatEquipment
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x823720

    BSTArray<CombatInventoryItem*> items;         // 00
    std::uint32_t                  slot;          // 18
    float                          maxRange;      // 1C
    float                          optimalRange;  // 20
    float                          minRange;      // 24
    float                          score;         // 28
};
static_assert(offsetof(CombatEquipment, slot) == 0x18, "CombatEquipment::slot offset");
static_assert(offsetof(CombatEquipment, score) == 0x28, "CombatEquipment::score offset");
static_assert(sizeof(CombatEquipment) == 0x30, "CombatEquipment size");

// Writes the number of items and each of them; without an array it writes that there are none.
inline void SaveItems(BGSSaveGameBuffer* a_buffer, const BSTArray<CombatInventoryItem*>* a_items)
{
    // NOTE: original tests the pointer to the array, although its caller passes a member
    const std::uint32_t count = a_items ? a_items->_size : 0;
    SaveVariable639cd0(a_buffer, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        SaveObject854fa0(a_buffer, static_cast<CombatInventoryItem* const*>(a_items->_data)[i]);
    }
}
