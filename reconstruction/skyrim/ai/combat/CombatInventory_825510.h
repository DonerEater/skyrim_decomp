// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; names from the 2013 linker map; sibling-build symbol names, through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the table follows the merged unit skyrim_shared/world/ForEachReferenceFunc_1abd40, the array loops and the time stamp follow CombatState_857130 of open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItem: EXE_RTTI STANDIN; the run-time type information has CombatObject as its base
// CombatInventory, parentController, inventoryItems, unk0B0, unk0C8, raceEquipSlots, unk0E8, unk118, unk148, equippedItems, unk190, equippedTimer, unk19C, unk1A0, unk1A4, actorExtents, actorCollisionExtents, minimumEffectiveDistance, maximumEffectiveDistance, maximumRange, optimalRange, minimumRange, dirty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatEquipment, items, slot, maxRange, minRange, score, CombatEquippedItem, item, equipTime, CombatController, BGSEquipSlot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetOccupied, BeginImpl, EndImpl, ConstIterator: SYMBOLS(tesv-2013-map); the names the merged unit skyrim_shared/world/ForEachReferenceFunc_1abd40.h gives the same steps
// FormValueTable825510, FormValueEntry, key, value, next, current, end, Get, a_key, a_value, GetSize, capacity, freeCount, entries, unk00, unk08, unk14, unk18, a_current, a_end, a_other, a_start, occupied, found, first, start, last: GUESS(low) STANDIN; the members sit where the BSTScatterTable of CommonLibSSE-NG has them
// CombatInventory::SaveGame, CombatEquipment::SaveGame, a_buffer, GetItems, GetForms0B0, GetForms0C8, GetEquippedItems, a_category, kItemCategories, category, count, i, entry, it, form: GUESS(low)
// SaveTimeOne_736f90, a_buf: GUESS(low); the name the matched unit leaves/BGSSaveGameBufferSave_02.cpp gives the function at this address
// SaveObject854fa0, SaveVariable639cd0, CombatObject, AITimer, TESForm, BGSSaveGameBuffer, BSTArray, AITimeStamp, timeStamp: from CombatCoverSearchData_813d70.h, skyrim/ai/AITimeStamp_736ff0.h and the headers they include, labelled there
// Adapted bodies: GetOccupied, BeginImpl, EndImpl and the iterator from the merged unit skyrim_shared/world/ForEachReferenceFunc_1abd40.h (MIT); the array loops from CombatState::SaveGame in CombatState_857130 of open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim/ai/AITimeStamp_736ff0.h"
#include "CombatCoverSearchData_813d70.h"

// guess: writes a time stamp
void SaveTimeOne_736f90(float* a_value, BGSSaveGameBuffer* a_buf);  // callee at 0x736f90

// An item to fight with. Declared again: the merged CombatInventoryItem.h builds on CombatObject.h, whose classes the included
// CombatAreaReference_80ef80.h declares too.
class CombatInventoryItem : public CombatObject
{
};

// The items for one slot with their ranges and score. Declared again: the merged CombatEquipment_823250.h has no save function and
// brings its own array and item classes.
class CombatEquipment
{
public:
    // guess: writes the items and then the five values
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x823720

    BSTArray<CombatInventoryItem*> items;         // 00
    std::uint32_t                  slot;          // 18
    float                          maxRange;      // 1C
    float                          optimalRange;  // 20
    float                          minRange;      // 24
    float                          score;         // 28
};
static_assert(sizeof(CombatEquipment) == 0x30, "CombatEquipment size");

// An item in use, and since when.
struct CombatEquippedItem
{
    CombatInventoryItem* item;       // 00
    AITimeStamp          equipTime;  // 08
};
static_assert(sizeof(CombatEquippedItem) == 0x10, "CombatEquippedItem size");

// The values the inventory keeps by form, a scatter table. An entry is in use when it has a next one. The community header leaves the
// type of the members at this place open.
class FormValueTable825510
{
public:
    struct FormValueEntry
    {
        TESForm*        key;    // 00
        std::uint32_t   value;  // 08
        FormValueEntry* next;   // 10
    };
    static_assert(sizeof(FormValueEntry) == 0x18, "FormValueTable825510::FormValueEntry size");

    class ConstIterator
    {
    public:
        // Points at no entry.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Points at an entry of the table that ends at a_end.
        ConstIterator(const FormValueEntry* a_current, const FormValueEntry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }

        // Goes on to the next used entry, or to the end.
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        // Copies the form and the value of the entry out; without an entry both stay as they are.
        void Get(TESForm*& a_key, std::uint32_t& a_value) const
        {
            if (current) {
                a_key = current->key;
                a_value = current->value;
            }
        }

    private:
        const FormValueEntry* current;  // 00
        const FormValueEntry* end;      // 08
    };

    // The number of used entries.
    std::uint32_t GetSize() const { return capacity - freeCount; }

    // The first used entry from a_start on, or a_end.
    static const FormValueEntry* GetOccupied(const FormValueEntry* a_start, const FormValueEntry* a_end)
    {
        bool                  occupied = false;
        const FormValueEntry* found = a_start;
        while (!occupied && found < a_end) {
            if (found->next) {
                occupied = true;
            } else {
                ++found;
            }
        }
        return found;
    }

    // Points at the first used entry.
    ConstIterator BeginImpl() const
    {
        ConstIterator         first;
        const FormValueEntry* start = entries;
        if (start) {
            const FormValueEntry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    // Points behind the last entry.
    ConstIterator EndImpl() const
    {
        if (const FormValueEntry* start = entries) {
            const FormValueEntry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

    std::uint64_t   unk00;      // 00
    std::uint32_t   unk08;      // 08
    std::uint32_t   capacity;   // 0C
    std::uint32_t   freeCount;  // 10
    std::uint32_t   unk14;      // 14
    std::uint64_t   unk18[2];   // 18
    FormValueEntry* entries;    // 28
};
static_assert(offsetof(FormValueTable825510, entries) == 0x28, "FormValueTable825510::entries offset");
static_assert(sizeof(FormValueTable825510) == 0x30, "FormValueTable825510 size");

class CombatController;
class BGSEquipSlot;

// The number of categories the items are sorted into.
constexpr std::uint32_t kItemCategories = 7;

// The items an actor can fight with. Declared again: the merged CombatInventory_8298d0.h leaves most members as bytes and has no save
// function, and none of the other merged headers has the arrays or the save function. The community header holds the items by smart
// pointer; only the pointer itself is read here.
class CombatInventory
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x825510

    // The arrays that are saved.
    const BSTArray<CombatInventoryItem*>* GetItems(std::uint32_t a_category) const { return &inventoryItems[a_category]; }
    const BSTArray<TESForm*>*             GetForms0B0() const { return &unk0B0; }
    const BSTArray<TESForm*>*             GetForms0C8() const { return &unk0C8; }
    const BSTArray<CombatEquippedItem>*   GetEquippedItems() const { return &equippedItems; }

    CombatController*              parentController;                 // 000
    BSTArray<CombatInventoryItem*> inventoryItems[kItemCategories];  // 008
    BSTArray<TESForm*>             unk0B0;                           // 0B0
    BSTArray<TESForm*>             unk0C8;                           // 0C8
    BSTArray<BGSEquipSlot*>*       raceEquipSlots;                   // 0E0
    FormValueTable825510         unk0E8;                    // 0E8
    CombatEquipment              unk118;                    // 118
    CombatEquipment              unk148;                    // 148
    BSTArray<CombatEquippedItem> equippedItems;             // 178
    std::int32_t                 unk190;                    // 190
    AITimer                      equippedTimer;             // 194
    std::uint32_t                unk19C;                    // 19C
    std::uint32_t                unk1A0;                    // 1A0
    std::uint32_t                unk1A4;                    // 1A4
    float                        actorExtents;              // 1A8
    float                        actorCollisionExtents;     // 1AC
    float                        minimumEffectiveDistance;  // 1B0
    float                        maximumEffectiveDistance;  // 1B4
    float                        maximumRange;              // 1B8
    float                        optimalRange;              // 1BC
    float                        minimumRange;              // 1C0
    bool                         dirty;                     // 1C4
};
static_assert(offsetof(CombatInventory, unk0B0) == 0x0B0, "CombatInventory::unk0B0 offset");
static_assert(offsetof(CombatInventory, unk0E8) == 0x0E8, "CombatInventory::unk0E8 offset");
static_assert(offsetof(CombatInventory, unk118) == 0x118, "CombatInventory::unk118 offset");
static_assert(offsetof(CombatInventory, equippedItems) == 0x178, "CombatInventory::equippedItems offset");
static_assert(offsetof(CombatInventory, equippedTimer) == 0x194, "CombatInventory::equippedTimer offset");
static_assert(offsetof(CombatInventory, dirty) == 0x1C4, "CombatInventory::dirty offset");
static_assert(sizeof(CombatInventory) == 0x1C8, "CombatInventory size");
