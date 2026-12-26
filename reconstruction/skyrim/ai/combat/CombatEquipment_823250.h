// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: bodies written from the pinned image listing around the array constructor and accessor of reconstruction/skyrim_shared/actors/Character_3b9a20.h; other declarations from the included shared headers, the community headers and the PDB names labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatEquipment, CombatEquipment::CombatEquipment, CombatEquipment::items, CombatEquipment::slot: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::BSTArrayHeapAllocator, ::~BSTArrayHeapAllocator, ::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Allocate, ::Reallocate, ::Deallocate, ::block, ::unk0C, a_count, a_itemSize, a_newCount, a_oldCount, a_from, a_moved: GUESS(low)
// CombatEquipment::unk1C, unk20, unk24, unk28, kInitialItemCapacity, kMixedCategoryScore, gCombatEquipmentDefaultRange: GUESS(low)
// GetScore, a_slotMask, a_category: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, NiPointer, CombatInventoryItem: from the included headers, labelled there
// Adapted bodies: the reserving BSTArray constructor, its functor and BSTArray::Items are those of reconstruction/skyrim_shared/actors/Character_3b9a20.h, included unchanged
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/actors/Character_3b9a20.h"
#include "../../../gamebryo/nimain/NiAVObject_1061340.h"
#include "CombatInventoryItem.h"

// The heap block of an engine array; the bodies stay out of line.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize);
    void Deallocate();

    void*         block;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

extern float gCombatEquipmentDefaultRange;  // starting value of two of the set's values

// A set of inventory items that could be equipped together.
class CombatEquipment
{
public:
    static constexpr std::uint32_t kInitialItemCapacity = 4;
    static constexpr float         kMixedCategoryScore = -1.0f;

    CombatEquipment();  // compared: 0x823250

    float GetScore(std::uint32_t a_slotMask, CombatInventoryItem::CATEGORY a_category) const;  // compared: 0x823650

    BSTArray<NiPointer<CombatInventoryItem>, BSTArrayHeapAllocator> items;  // 00
    std::uint32_t                                                   slot;   // 18
    float                                                           unk1C;  // 1C
    float                                                           unk20;  // 20
    float                                                           unk24;  // 24
    float                                                           unk28;  // 28
};
static_assert(sizeof(CombatEquipment) == 0x30, "CombatEquipment size");
