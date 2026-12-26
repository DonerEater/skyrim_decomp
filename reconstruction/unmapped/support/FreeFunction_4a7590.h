// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/world/TESObjectCELL.h, labelled there; skyrim_shared/actors/Actor_68fb00.h, labelled there; bscore/BSPointerHandleManagerInterface_2f60c0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// TESConditionItem_4a7590: GUESS(low) STANDIN; partial view of TESConditionItem (skyrim_shared/conditions/TESCondition_4a6940.h), a class main declares, which lacks these members
// InitItem: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// mode, targetID, reference, form, formType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// a_owner, flags: GUESS(low)
// TESForm, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID, TESForm::formType, TESFile: from skyrim_shared/world/TESObjectCELL.h, labelled there
// BSPointerHandle, HandledObject, BSPointerHandleManagerInterface::Function2f60c0, value: from bscore/BSPointerHandleManagerInterface_2f60c0.h, labelled there
// ObjectRefHandle::native, g_emptyHandle219e55c: from skyrim_shared/actors/Actor_68fb00.h, labelled there
// ReferenceSource4a7590, GetReference, Unk_00 to Unk_2B, Function4a8510, a_part, a_mode, Bit4a7590, a_flags, a_bit, unk00, unk14, unk18, target, extraForm, kExtraType, found, handle, formID: GUESS(low)
#pragma once

#include "../../skyrim_shared/world/TESObjectCELL.h"
#include "../../skyrim_shared/actors/Actor_68fb00.h"
#include "../../bscore/BSPointerHandleManagerInterface_2f60c0.h"
#include <cstddef>
#include <cstdint>

// Partial view of a form for its table slot 2C; guess: it returns a reference for the form.
class ReferenceSource4a7590
{
  public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual HandledObject* GetReference();  // 2C
};

// Not reconstructed here; guess: reads the owner's file into the part of the condition.
void Function4a8510(TESForm* a_owner, void* a_part, std::uint32_t a_mode);

// The form type number that the extra form must have.
constexpr std::uint8_t kExtraType = 9;

// Tests one bit of the flag byte.
inline bool Bit4a7590(std::uint32_t a_flags, int a_bit)
{
    return (a_flags >> a_bit) & 1;
}

// Partial view of TESConditionItem: the members the code uses.
struct TESConditionItem_4a7590
{
    void InitItem(TESForm* a_owner);

    std::uint64_t unk00;           // 00
    TESForm*      extraForm;       // 08
    ObjectRefHandle target;        // 10
    std::uint32_t unk14;           // 14
    std::uint8_t  unk18[0x18];     // 18
    std::int8_t   flags;           // 30
};
static_assert(offsetof(TESConditionItem_4a7590, flags) == 0x30, "flags offset");
