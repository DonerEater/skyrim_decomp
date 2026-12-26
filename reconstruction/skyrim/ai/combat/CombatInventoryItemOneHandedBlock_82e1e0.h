// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// CombatInventoryItemOneHandedBlock_82e1e0, CombatInventoryItemOneHandedBlock_82e1e0::CheckTarget, a_target, result, combatant, slotMask, item: STANDIN GUESS(low); a partial view of the item, its owner is not modelled
// BGSEquipSlot, GetRightHandEquip_38fa40, ItemData_82e1e0, ItemData_82e1e0::unk00, ItemData_82e1e0::flags19D, CombatItem_82e1e0, CombatItem_82e1e0::vslot01 to vslot08, CombatItem_82e1e0::GetKind, CombatItem_82e1e0::unk08, CombatItem_82e1e0::data, CombatItem_82e1e0::unk18, CombatItem_82e1e0::slotMask, kCheckedKind_82e1e0, kIgnoredFlag_82e1e0: STANDIN GUESS(low)
// ItemList_82e1e0, ItemList_82e1e0::Find_823510, items, capacity, unk0C, size, unk14, slotMasks, Combatant_82e1e0, Combatant_82e1e0::GetSlotMask_825340, Combatant_82e1e0::unk00, Combatant_82e1e0::items, CombatTarget_82e1e0, CombatTarget_82e1e0::IsExcluded_561300, CombatTarget_82e1e0::unk00, CombatTarget_82e1e0::combatant, a_slot, a_slotMask: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;

// The default right-hand equip slot.
BGSEquipSlot* GetRightHandEquip_38fa40();  // callee: 0x38fa40

struct ItemData_82e1e0
{
    std::uint8_t unk00[0x19D];  // 000
    std::uint8_t flags19D;      // 19D
};
static_assert(offsetof(ItemData_82e1e0, flags19D) == 0x19D, "ItemData_82e1e0::flags19D offset");

class CombatItem_82e1e0
{
public:
    virtual ~CombatItem_82e1e0();      // 00
    virtual void vslot01();            // 01
    virtual void vslot02();            // 02
    virtual void vslot03();            // 03
    virtual void vslot04();            // 04
    virtual void vslot05();            // 05
    virtual void vslot06();            // 06
    virtual void vslot07();            // 07
    virtual void vslot08();            // 08
    virtual std::int32_t GetKind();    // 09

    std::uint8_t     unk08[0x8];  // 08
    ItemData_82e1e0* data;        // 10
    std::uint8_t     unk18[0x10];  // 18
    std::uint32_t    slotMask;     // 28
};
static_assert(offsetof(CombatItem_82e1e0, data) == 0x10, "CombatItem_82e1e0::data offset");
static_assert(offsetof(CombatItem_82e1e0, slotMask) == 0x28, "CombatItem_82e1e0::slotMask offset");

// The item kind the check accepts, and the one flag bit it does not look at.
constexpr std::int32_t kCheckedKind_82e1e0 = 1;
constexpr std::uint8_t kIgnoredFlag_82e1e0 = 0x02;

struct ItemList_82e1e0
{
    // The first item that uses one of the given slots, or null.
    CombatItem_82e1e0* Find_823510(std::uint32_t a_slotMask);  // callee: 0x823510

    CombatItem_82e1e0** items;      // 00
    std::uint32_t       capacity;   // 08
    std::uint32_t       unk0C;      // 0C
    std::uint32_t       size;       // 10
    std::uint32_t       unk14;      // 14
    std::uint32_t       slotMasks;  // 18, the slots of all items
};

struct Combatant_82e1e0
{
    // The bits of an equip slot in the slot masks.
    std::uint32_t GetSlotMask_825340(BGSEquipSlot* a_slot);  // callee: 0x825340

    std::uint8_t    unk00[0x148];  // 000
    ItemList_82e1e0 items;         // 148
};
static_assert(offsetof(Combatant_82e1e0, items) == 0x148, "Combatant_82e1e0::items offset");

struct CombatTarget_82e1e0
{
    bool IsExcluded_561300();  // callee: 0x561300

    std::uint8_t      unk00[0x10];  // 00
    Combatant_82e1e0* combatant;    // 10
};
static_assert(offsetof(CombatTarget_82e1e0, combatant) == 0x10, "CombatTarget_82e1e0::combatant offset");

class CombatInventoryItemOneHandedBlock_82e1e0
{
public:
    bool CheckTarget(CombatTarget_82e1e0* a_target);  // compared: 0x82e1e0
};
