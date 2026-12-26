// Source exposure: mixed (community declarations; CrashLogger PDB names; the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTalkingActivator::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24); the name of the scalar deleting destructor, which goes with the C++ destructor declared here
// BGSTalkingActivator, BGSTalkingActivator::~BGSTalkingActivator, ::tempRef, ::voiceType, TESObjectACTI, TESObjectACTI::~TESObjectACTI, TESObjectACTI::ClearData, TESObjectREFR, BGSVoiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundAnimObject, TESFullName, TESModelTextureSwap, TESMagicTargetForm, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSOpenCloseForm::~BGSOpenCloseForm, BGSKeywordForm, BaseFormComponent, BaseFormComponent::~BaseFormComponent, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent, TESForm, TESForm::InitializeData, TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, TESBoundAnimObject::unk20, TESFullName::unk08, TESModelTextureSwap::unk08, BGSDestructibleObjectForm::unk08, BGSKeywordForm::unk08, TESObjectACTI::unkA8: GUESS(low); sizes only, from the vftable offsets of the compared function
#pragma once

#include <cstdint>
#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}                    // 00
    // Sets up the component; empty by default.
    virtual void InitializeDataComponent() {}          // 01
    // Releases what the component holds; empty by default.
    virtual void ClearDataComponent() {}               // 02
    // Copies another component; empty by default.
    virtual void CopyComponent(BaseFormComponent*) {}  // 03
};

class TESForm : public BaseFormComponent
{
public:
    virtual void InitializeData();  // 04
    virtual void ClearData();       // 05

    std::uint8_t unk08[0x18];  // 08
};

class TESBoundAnimObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};

class TESFullName : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x30];  // 08
};

class TESMagicTargetForm
{
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x10];  // 08
};

class TESObjectACTI : public TESBoundAnimObject, public TESFullName, public TESModelTextureSwap, public TESMagicTargetForm, public BGSDestructibleObjectForm, public BGSOpenCloseForm, public BGSKeywordForm
{
public:
    ~TESObjectACTI() override;  // out of line
    void ClearData() override;  // 05

    std::uint8_t unkA8[0x20];  // A8
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class TESObjectREFR;
class BGSVoiceType;

class BGSTalkingActivator : public TESObjectACTI
{
public:
    ~BGSTalkingActivator() override;

    TESObjectREFR* tempRef;   // C8
    BGSVoiceType* voiceType;  // D0
};
static_assert(sizeof(BGSTalkingActivator) == 0xD8, "BGSTalkingActivator size");
