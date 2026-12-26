// Source exposure: mixed (community declarations and the contributor-owned pack).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMovableStatic, BGSMovableStatic::InitItemImpl, TESFullName, BGSDestructibleObjectForm, TESBoundObject, TESObjectSTAT, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMovableStatic::soundLoop, BGSMovableStatic::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk30, unkA8: GUESS(low)
#pragma once

#include <cstdint>
#include "TESForm.h"

class BGSSoundDescriptorForm;

class TESFullName : public BaseFormComponent {
public:
    ~TESFullName() override;                              // 00
    void InitializeDataComponent() override;              // 01
    void ClearDataComponent() override;                   // 02
    void CopyComponent(BaseFormComponent* a_rhs) override; // 03
    virtual std::uint32_t GetFullNameLength() const;      // 04
    virtual const char* GetFullName() const;              // 05

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSDestructibleObjectForm : public BaseFormComponent {
public:
    ~BGSDestructibleObjectForm() override;                // 00
    void InitializeDataComponent() override;              // 01
    void ClearDataComponent() override;                   // 02
    void CopyComponent(BaseFormComponent* a_rhs) override; // 03

    void InitItem(TESForm* a_form);

    void* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class TESBoundObject : public TESForm {
public:
    ~TESBoundObject() override;  // 00

    std::uint8_t boundData[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModelTextureSwap {
public:
    void InitItem(TESForm* a_form);
};

class TESObjectSTAT : public TESBoundObject {
public:
    ~TESObjectSTAT() override;  // 00

    void PostInitForm(bool a_flag);

    TESModelTextureSwap model;  // 30
    std::uint8_t unk31[0x4F];   // 31
};
static_assert(sizeof(TESObjectSTAT) == 0x80, "TESObjectSTAT size");

class BGSMovableStatic :
    public TESFullName,               // 00
    public BGSDestructibleObjectForm, // 10
    public TESObjectSTAT              // 20
{
public:
    ~BGSMovableStatic() override;   // 00
    void InitItemImpl() override;   // compared: 0x264370  // 13

    BGSSoundDescriptorForm* soundLoop;  // A0
    std::uint8_t unkA8[0x8];            // A8
};
static_assert(sizeof(BGSMovableStatic) == 0xB0, "BGSMovableStatic size");
