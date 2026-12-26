// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SlotTag_6dd610, VTableBase_6dd610, EquipType_6dd610, BipedForm_6dd610, FormObj_6dd610, Process_6dd610, ActorObj_6dd610, Function6dd610: GUESS(low)
// GetShieldSlot_6dd610, GetLeftHandEquip_6dd610, GetRightHandEquip_6dd610, GetVoiceEquip_6dd610, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Slot9, SlotA, Extra0, Extra1, Extra2, Extra3, Extra4, Extra5, GetSpellType, GetFormType, GetEquipSlot, FillsBipedSlot, GetEquippedLeftHand, GetEquippedRightHand, unk08, formType1A, unk1B, equipType90, unk98, biped1B0, unk00, processF8, a_slot, a_unused, a_actor, a_form: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <int N>
struct SlotTag_6dd610
{};

template <int N>
class VTableBase_6dd610 : public VTableBase_6dd610<N - 1>
{
public:
    virtual void Slot0(SlotTag_6dd610<N>*);
    virtual void Slot1(SlotTag_6dd610<N>*);
    virtual void Slot2(SlotTag_6dd610<N>*);
    virtual void Slot3(SlotTag_6dd610<N>*);
    virtual void Slot4(SlotTag_6dd610<N>*);
    virtual void Slot5(SlotTag_6dd610<N>*);
    virtual void Slot6(SlotTag_6dd610<N>*);
    virtual void Slot7(SlotTag_6dd610<N>*);
    virtual void Slot8(SlotTag_6dd610<N>*);
    virtual void Slot9(SlotTag_6dd610<N>*);
    virtual void SlotA(SlotTag_6dd610<N>*);
};

template <>
class VTableBase_6dd610<0>
{
public:
    virtual void Slot0(SlotTag_6dd610<0>*);
    virtual void Slot1(SlotTag_6dd610<0>*);
    virtual void Slot2(SlotTag_6dd610<0>*);
    virtual void Slot3(SlotTag_6dd610<0>*);
    virtual void Slot4(SlotTag_6dd610<0>*);
    virtual void Slot5(SlotTag_6dd610<0>*);
    virtual void Slot6(SlotTag_6dd610<0>*);
    virtual void Slot7(SlotTag_6dd610<0>*);
    virtual void Slot8(SlotTag_6dd610<0>*);
    virtual void Slot9(SlotTag_6dd610<0>*);
    virtual void SlotA(SlotTag_6dd610<0>*);
};

class EquipType_6dd610
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* GetEquipSlot();
};

struct BipedForm_6dd610
{
    bool FillsBipedSlot(std::uint32_t a_slot);
};

class FormObj_6dd610 : public VTableBase_6dd610<6>
{
public:
    virtual void Extra0();
    virtual void Extra1();
    virtual void Extra2();
    virtual void Extra3();
    virtual void Extra4();
    virtual void Extra5();
    virtual std::int32_t GetSpellType();

    inline std::uint8_t GetFormType() const
    {
        return formType1A;
    }

    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x75];
    EquipType_6dd610 equipType90;
    std::uint8_t unk98[0x118];
    BipedForm_6dd610 biped1B0;
};
static_assert(offsetof(FormObj_6dd610, formType1A) == 0x1A, "FormObj_6dd610::formType1A offset");
static_assert(offsetof(FormObj_6dd610, equipType90) == 0x90, "FormObj_6dd610::equipType90 offset");
static_assert(offsetof(FormObj_6dd610, biped1B0) == 0x1B0, "FormObj_6dd610::biped1B0 offset");

struct Process_6dd610
{
    void* GetEquippedLeftHand();
    void* GetEquippedRightHand();
};

struct ActorObj_6dd610
{
    std::uint8_t unk00[0xF8];
    Process_6dd610* processF8;
};
static_assert(offsetof(ActorObj_6dd610, processF8) == 0xF8, "ActorObj_6dd610::processF8 offset");

extern std::uint32_t GetShieldSlot_6dd610(ActorObj_6dd610* a_actor);
extern void* GetLeftHandEquip_6dd610();
extern void* GetRightHandEquip_6dd610();
extern void* GetVoiceEquip_6dd610();

// Selects the default equip slot for a_form on a_actor based on form type, spell type, biped slot, and currently equipped hands.
void* Function6dd610(void* a_unused, ActorObj_6dd610* a_actor, FormObj_6dd610* a_form);  // compared: 0x6dd610
