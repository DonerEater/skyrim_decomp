// Source exposure: mixed (sibling decompilation code; community headers through CombatInventory_8269a0.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x824610 CombatInventory::Equip
// CI hash: 0x824610 ?Equip@CombatInventory@@QEAAXIPEAVCombatInventoryItem@@@Z
// 0x8269a0 CombatInventory::AddItem
// CI hash: 0x8269a0 ?AddItem@CombatInventory@@QEAA_NPEAVCombatInventoryItem@@PEAVBGSEquipSlot@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_1_f4.cpp:171 CombatInventory::AddItem (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_1_f4.cpp:121 FindFirstGreaterEqualSorted (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_e_o2.cpp:377 CombatInventory::Equip (CC0-1.0)
// Adapted bodies: CombatInventory::AddItem, CombatInventory::Equip, FindSortedPlace
// FindSortedPlace, a_array, a_compare, place, first, middle, order, added, parent, FindEquippedItem, AddBuiltFrom, hands, equipped, items: GUESS(low)
#include "CombatInventory_8269a0.h"

// The place of an item in a sorted array: that of an equal element, or of the first one behind it.
template <class T, class A>
inline std::uint32_t FindSortedPlace(BSTArray<T, A>& a_array, const T& a_item, int (*a_compare)(const T*, const T*))
{
    std::uint32_t       place = BSTArrayBase::kNoIndex;
    const std::uint32_t size = a_array.QSize();
    std::int32_t        first = 0;
    if (size == 0) {
        place = 0;
    } else {
        std::int32_t last = size - 1;
        while (first <= last && place == BSTArrayBase::kNoIndex) {
            const std::int32_t middle = ((last - first) >> 1) + first;
            const int          order = a_compare(&a_item, &a_array[middle]);
            if (order > 0) {
                first = middle + 1;
            } else if (order < 0) {
                last = middle - 1;
            } else {
                place = middle;
            }
        }
        if (place == BSTArrayBase::kNoIndex) {
            place = first;
        }
    }
    return place;
}

// The first copy goes to the first parent slot, a clone to each other one; the list of a category stays sorted.
bool CombatInventory::AddItem(CombatInventoryItem* a_item, BGSEquipSlot* a_slot)
{
    bool added = false;
    if (a_item) {
        NiPointer<CombatInventoryItem> item(a_item);
        if (!(a_slot->flags & BGSEquipSlot::kUseAllParents) && a_slot->parentSlots.QSize() > 1) {
            BGSEquipSlot* const first = a_slot->parentSlots[0];
            added = AddItem(item.get(), first);
            for (std::uint32_t i = 1; i < a_slot->parentSlots.QSize(); ++i) {
                BGSEquipSlot* const parent = a_slot->parentSlots[i];
                if (AddItem(item->Clone(), parent)) {
                    added = true;
                }
            }
        } else {
            const CombatInventoryItemSlot itemSlot(a_slot, GetHands_825340(this, a_slot));
            if (itemSlot.IsValid()) {
                item->itemSlot = itemSlot;
                BSTArray<NiPointer<CombatInventoryItem>, BSTArrayHeapAllocator>& items = inventoryItems[static_cast<std::int32_t>(item->GetCategory())];
                const std::uint32_t place = FindSortedPlace(items, item, CompareItems_82a100);
                // NOTE: original tests the place, although the search always gives one.
                if (place != BSTArrayBase::kNoIndex) {
                    items.InsertAt(place, item);
                }
                added = true;
            }
        }
    }
    return added;
}

// The index of an item among those in use, or BSTArrayBase::kNoIndex.
inline std::uint32_t FindEquippedItem(BSTArray<CombatEquippedItem, BSTArrayHeapAllocator>& a_items, const CombatInventoryItem* a_item)
{
    std::uint32_t       found = BSTArrayBase::kNoIndex;
    const std::uint32_t size = a_items.QSize();
    for (std::uint32_t i = 0; i < size && found == BSTArrayBase::kNoIndex; ++i) {
        if (a_items[i].item.get() == a_item) {
            found = i;
        }
    }
    return found;
}

// Appends an element that is built from a_from where it stays.
template <class T, class A, class From>
inline void AddBuiltFrom(BSTArray<T, A>& a_array, From* a_from)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<A>(&a_array), a_array.QAllocSize(), sizeof(T));
    if (index != BSTArrayBase::kNoIndex) {
        new (&a_array[index]) T(a_from);
    }
}

// Puts away what the same hands hold, then takes up the item.
void CombatInventory::Equip(std::uint32_t a_slot, CombatInventoryItem* a_item)
{
    // NOTE: original names the list here and still reads the length from the member in the loop below, as the sibling body does.
    BSTArray<CombatEquippedItem, BSTArrayHeapAllocator>& items = equippedItems;
    if (FindEquippedItem(items, a_item) != BSTArrayBase::kNoIndex) {
        return;
    }

    const std::uint32_t hands = a_item ? a_item->itemSlot.slot : 1 << a_slot;
    for (std::uint32_t i = 0; i < equippedItems.QSize(); ++i) {
        CombatEquippedItem& equipped = items[i];
        if (equipped.item->itemSlot.slot & hands) {
            equipped.item->Unequip(parentController);
            RemoveItems_82c610(items, i, 1);
            --i;
        }
    }

    if (a_item) {
        AddBuiltFrom(items, a_item);
        a_item->Equip(parentController);
    }
}
