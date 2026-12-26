// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// UnequipArmorFunctor_23f9f0: EXE_RTTI STANDIN; UnequipArmorFunctor
// Visit, BGSBipedObjectForm_23f9f0, FillsBipedSlot, ActorEquipManager_23f9f0, UnequipObject, formType, bipedObjectSlots, armorType: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; ActorEquipManager
// ArmorForm_23f9f0, InventoryEntry_23f9f0, g_actorEquipManager_23f9f0, GetDefaultSlot_23f9f0, bipedModel, object, slotMask, actor, unk00, unk1B, a_slotMask, a_entry, a_actor, a_object, a_extraData, a_count, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the biped object component on an armor form.
struct BGSBipedObjectForm_23f9f0
{
    virtual ~BGSBipedObjectForm_23f9f0();
    bool FillsBipedSlot(std::uint32_t a_slotMask) const;

    std::uint32_t bipedObjectSlots;  // 08
    std::uint32_t armorType;         // 0C
};
static_assert(sizeof(BGSBipedObjectForm_23f9f0) == 0x10, "BGSBipedObjectForm_23f9f0 size");

// Stand-in for an armor form carrying its form type and embedded biped component.
struct ArmorForm_23f9f0
{
    std::uint8_t              unk00[0x1A];   // 00
    std::uint8_t              formType;      // 1A
    std::uint8_t              unk1B[0x195];  // 1B
    BGSBipedObjectForm_23f9f0 bipedModel;    // 1B0
};
static_assert(offsetof(ArmorForm_23f9f0, formType) == 0x1A, "formType offset");
static_assert(offsetof(ArmorForm_23f9f0, bipedModel) == 0x1B0, "bipedModel offset");

// Stand-in for an inventory entry referencing a base object.
struct InventoryEntry_23f9f0
{
    ArmorForm_23f9f0* object;  // 00
};
static_assert(offsetof(InventoryEntry_23f9f0, object) == 0x00, "object offset");

// Stand-in view of ActorEquipManager exposing UnequipObject.
class ActorEquipManager_23f9f0
{
public:
    void UnequipObject(
        void*             a_actor,
        ArmorForm_23f9f0* a_object,
        void*             a_extraData,
        std::uint32_t     a_count,
        void*             a_slot,
        bool              a_queueEquip,
        bool              a_forceEquip,
        bool              a_playSounds,
        bool              a_applyNow,
        void*             a_slotToReplace);
};

// Stand-in view of UnequipArmorFunctor for its inventory visitor callback.
class UnequipArmorFunctor_23f9f0
{
public:
    virtual ~UnequipArmorFunctor_23f9f0() = default;
    virtual std::uint32_t Visit(InventoryEntry_23f9f0* a_entry);

    std::uint32_t slotMask;  // 08
    void*         actor;     // 10
};
static_assert(offsetof(UnequipArmorFunctor_23f9f0, slotMask) == 0x08, "slotMask offset");
static_assert(offsetof(UnequipArmorFunctor_23f9f0, actor) == 0x10, "actor offset");

extern ActorEquipManager_23f9f0* g_actorEquipManager_23f9f0;

void* GetDefaultSlot_23f9f0();
