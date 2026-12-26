// Source exposure: binary-analysis (compared function from the pinned image).
// Code origin: original reconstruction from binary analysis.
// SPDX-License-Identifier: CC0-1.0
// Actor_6df960, ExtraList_6df960, EquipSlot_6df960, Form_6df960, InventoryEntry_6df960, EquipManager_6df960, Visitor_6df960, g_equipManager_6df960, GetLeftHandSlot_38fa30, GetRightHandSlot_38fa40, Function6df960: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor_6df960;
struct ExtraList_6df960;
struct EquipSlot_6df960;

struct Form_6df960
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};
static_assert(offsetof(Form_6df960, formType1A) == 0x1A, "Form_6df960 formType1A offset");

struct InventoryEntry_6df960
{
    ExtraList_6df960* GetWornExtraList_228e10(bool a_leftHand);
    std::uint32_t     GetCount_228e80();

    Form_6df960* object00;
};

struct EquipManager_6df960
{
    void EquipObject_6dcb00(
        Actor_6df960*     a_actor,
        Form_6df960*      a_form,
        ExtraList_6df960* a_extraList,
        std::uint32_t     a_count,
        EquipSlot_6df960* a_slot,
        bool              a_queueEquip,
        bool              a_forceEquip,
        bool              a_playSounds,
        bool              a_applyNow,
        void*             a_extra);
};

struct Visitor_6df960
{
    std::uint8_t  unk00[0x08];
    Actor_6df960* actor08;
};
static_assert(offsetof(Visitor_6df960, actor08) == 0x08, "Visitor_6df960 actor08 offset");

extern EquipManager_6df960* g_equipManager_6df960;

EquipSlot_6df960* GetLeftHandSlot_38fa30();
EquipSlot_6df960* GetRightHandSlot_38fa40();

std::uint32_t Function6df960(const Visitor_6df960* a_self, InventoryEntry_6df960* a_entry);  // compared: 0x6df960
