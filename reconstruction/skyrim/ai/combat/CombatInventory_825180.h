// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: array loop adapted from its twin 0x65f910 (unmapped/support/Owner65f910_65f910.cpp); names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatInventory, equippedItems, CombatEquipment, CombatEquippedItem, CombatEquippedItem::item, equipTime: CRASHLOGGER_PDB(59818@2026.10.24); offsets as in the PDB layout, where 0x198 lies in the timer behind the array
// ClearEquippedItems, CombatEquipment::Clear, EquippedItemArray, EquippedItemArray::Clear, data, capacity, unk0C, size, unk000, unk148, unk190, unk198, unk00: GUESS(low)
// NiRefObject, NiRefObject::DecRefCount: from bsmain/Main_65c560.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bsmain/Main_65c560.h"

class CombatEquipment
{
public:
    void Clear();  // compared callee: 0x8235b0

    std::uint8_t unk00[0x30];  // 00
};

// One equipped item, held by a counted reference, and the time it was equipped.
struct CombatEquippedItem
{
    ~CombatEquippedItem()
    {
        if (item) {
            item->DecRefCount();
        }
    }

    NiRefObject*  item;       // 00
    std::uint64_t equipTime;  // 08
};
static_assert(sizeof(CombatEquippedItem) == 0x10, "CombatEquippedItem size");

class EquippedItemArray
{
public:
    // Destroys the items in order and keeps the storage.
    void Clear()
    {
        CombatEquippedItem* element = data;
        if (element) {
            const std::uint32_t count = size;
            if (count) {
                std::size_t remaining = count;
                do {
                    element->~CombatEquippedItem();
                    ++element;
                } while (--remaining);
            }
            size = 0;
        }
    }

    CombatEquippedItem* data;      // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       size;      // 10
};
static_assert(offsetof(EquippedItemArray, size) == 0x10, "EquippedItemArray::size offset");

class CombatInventory
{
public:
    void ClearEquippedItems();  // compared: 0x825180

    std::uint8_t      unk000[0x148];  // 000
    CombatEquipment   unk148;         // 148
    EquippedItemArray equippedItems;  // 178
    std::uint64_t     unk190;         // 190
    float             unk198;         // 198
};
static_assert(offsetof(CombatInventory, unk148) == 0x148, "CombatInventory::unk148 offset");
static_assert(offsetof(CombatInventory, equippedItems) == 0x178, "CombatInventory::equippedItems offset");
static_assert(offsetof(CombatInventory, unk198) == 0x198, "CombatInventory::unk198 offset");
