// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: SavedFormData::GetFormName is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_f_o2.cpp:599
// Adapted bodies: SavedFormData::GetFormName from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_f_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SavedFormData, SavedFormData::GetFormName, SavedFormData::form, SavedFormData::unloaded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESForm::AsReference2, TESForm::GetFormEditorID, TESForm::formType, TESObjectREFR, TESQuest, TESTopic, TESTopic::ownerQuest, TESTopicInfo, TESTopicInfo::parentTopic: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// TESObjectREFR::GetReferenceName: name from the merged unit skyrim_shared/refs/TESObjectREFR.cpp
// TESTopicInfo::kFormType, GetFormName_1e8460, Slot00 to Slot31, unk00 to unk20: GUESS(low); placeholders for the parts not used here and local names
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class TESForm
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual TESObjectREFR* AsReference2();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual const char* GetFormEditorID() const;  // 32

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    const char* GetReferenceName() const;  // callee at 0x2f0b30, declared only
};

class TESQuest : public TESForm
{
};

class TESTopic : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    TESQuest*    ownerQuest;   // 40
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");

class TESTopicInfo : public TESForm
{
public:
    static constexpr std::uint8_t kFormType = 0x4C;

    TESTopic* parentTopic;  // 20
};
static_assert(offsetof(TESTopicInfo, parentTopic) == 0x20, "TESTopicInfo::parentTopic offset");

const char* GetFormName_1e8460(const TESForm* a_form);  // callee at 0x1e8460, declared only

struct SavedFormData
{
    void GetFormName(char* a_buffer, std::uint32_t a_size) const;  // compared: 0x633120

    std::uint8_t unk00[0x18];  // 00
    TESForm*     form;         // 18
    std::uint8_t unk20;        // 20
    bool         unloaded;     // 21
};
static_assert(offsetof(SavedFormData, form) == 0x18, "SavedFormData::form offset");
static_assert(offsetof(SavedFormData, unloaded) == 0x21, "SavedFormData::unloaded offset");
