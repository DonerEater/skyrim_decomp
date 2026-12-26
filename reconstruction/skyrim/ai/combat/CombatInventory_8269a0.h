// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatObject, GetObjectType, SaveGame, LoadGame, BGSSaveGameBuffer, BGSLoadGameBuffer, TESForm, CombatInventoryItem, CATEGORY, kTotal, GetMinRange, GetMaxRange, GetOptimalRange, GetEquipRange, GetType, GetEquipType, GetCategory, item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot, Flag, kUseAllParents, parentSlots, CombatInventoryItemSlot, equipSlot, slot, a_slot, IsValid, CombatController, CombatInventoryItemResource, CalculateScore, a_controller, Clone, CheckBusy, CheckShouldEquip, GetResource, a_resource, Equip, Unequip, itemScore, itemSlot, AITimeStamp, timeStamp, CombatEquippedItem, equipTime, CombatInventory, parentController, inventoryItems, equippedItems, a_left, a_count, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk00, unk1C, unk0B0, a_equipSlot, g_currentTime324430c, a_item, GetHands_825340, a_inventory, CompareItems_82a100, a_right, RemoveItems_82c610, a_items, a_first: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_ce0a20.h"
#include "../../../gamebryo/nimain/NiPointer_4cb130.h"

class BGSEquipSlot
{
public:
    enum Flag : std::uint32_t
    {
        kUseAllParents = 1 << 0,
    };

    std::uint8_t                                   unk00[0x20];  // 00
    BSTArray<BGSEquipSlot*, BSTArrayHeapAllocator> parentSlots;  // 20
    std::uint32_t                                  flags;        // 38
};

// Where an item goes: the slot, and the hands that takes.
class CombatInventoryItemSlot
{
public:
    CombatInventoryItemSlot() : equipSlot(nullptr), slot(0) {}
    CombatInventoryItemSlot(const BGSEquipSlot* a_equipSlot, std::uint32_t a_slot) : equipSlot(a_equipSlot), slot(a_slot) {}

    bool IsValid() const { return slot != 0; }

    const BGSEquipSlot* equipSlot;  // 00
    std::uint32_t       slot;       // 08, one bit for each hand
};

class CombatController;
struct CombatInventoryItemResource;

class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class TESForm;

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;           // 02
    virtual void          SaveGame(BGSSaveGameBuffer*);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer*);  // 04
};

// Something a combatant can take up, with the slot it goes to.
class CombatInventoryItem : public CombatObject
{
public:
    enum class CATEGORY
    {
        kTotal = 7
    };

    virtual float                GetMinRange();                                          // 05
    virtual float                GetMaxRange();                                          // 06
    virtual float                GetOptimalRange();                                      // 07
    virtual float                GetEquipRange();                                        // 08
    virtual std::uint32_t        GetType() const;                                        // 09
    virtual std::uint32_t        GetEquipType(std::uint32_t);                            // 0A
    virtual CATEGORY             GetCategory() = 0;                                      // 0B
    virtual float                CalculateScore(CombatController* a_controller) = 0;     // 0C
    virtual CombatInventoryItem* Clone() = 0;                                            // 0D
    virtual bool                 CheckBusy(CombatController* a_controller);              // 0E
    virtual bool                 CheckShouldEquip(CombatController* a_controller);       // 0F
    virtual bool                 GetResource(CombatInventoryItemResource& a_resource);   // 10
    virtual void                 Equip(CombatController* a_controller);                  // 11
    virtual void                 Unequip(CombatController* a_controller);                // 12

    TESForm*                item;       // 10
    float                   itemScore;  // 18
    std::uint32_t           unk1C;      // 1C
    CombatInventoryItemSlot itemSlot;   // 20
};

extern float g_currentTime324430c;  // at 0x324430c

class AITimeStamp
{
public:
    AITimeStamp() : timeStamp(g_currentTime324430c) {}

    float timeStamp;  // 00
};

// An item that is in use, and since when.
struct CombatEquippedItem
{
    explicit CombatEquippedItem(CombatInventoryItem* a_item) : item(a_item) {}

    NiPointer<CombatInventoryItem> item;       // 00
    AITimeStamp                           equipTime;  // 08
};
static_assert(sizeof(CombatEquippedItem) == 0x10, "CombatEquippedItem size");

class CombatInventory
{
public:
    // Adds an item for a slot; for a slot with several parents, one copy for each of them. Tells whether anything was added.
    bool AddItem(CombatInventoryItem* a_item, BGSEquipSlot* a_slot);  // compared: 0x8269a0

    // Puts an item to use in a slot. The items that take up the same hands are put away; without an item the slot is only emptied.
    void Equip(std::uint32_t a_slot, CombatInventoryItem* a_item);  // compared: 0x824610

private:
    CombatController*                                                      parentController;     // 000
    BSTArray<NiPointer<CombatInventoryItem>, BSTArrayHeapAllocator> inventoryItems[7];    // 008
    std::uint8_t                                                           unk0B0[0x178 - 0xB0];  // 0B0
    BSTArray<CombatEquippedItem, BSTArrayHeapAllocator>                    equippedItems;        // 178
};

std::uint32_t GetHands_825340(CombatInventory* a_inventory, const BGSEquipSlot* a_slot);                                             // callee at 0x825340
int CompareItems_82a100(const NiPointer<CombatInventoryItem>* a_left, const NiPointer<CombatInventoryItem>* a_right);  // callee at 0x82a100
// Removes elements and closes the gap; matched as CountedArray<Element82c610>::RemoveRange.
void RemoveItems_82c610(BSTArray<CombatEquippedItem, BSTArrayHeapAllocator>& a_items, std::uint32_t a_first, std::uint32_t a_count);  // callee at 0x82c610
