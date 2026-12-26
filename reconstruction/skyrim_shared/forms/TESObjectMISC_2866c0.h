// Source exposure: mixed (community declarations; the image's run-time type information; sibling text momusdigital/f3_decomp, compared after drafting; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:23906 resembles TESObjectMISC::TESObjectMISC (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BaseFormComponent, TESForm, TESBoundObject, TESFullName, TESModel, TESModelTextureSwap, TESTexture, TESIcon, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSKeywordForm, TESObjectMISC: EXE_RTTI; reduced to what the constructors touch
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PooledString20d030, Function1e60b0, a_set, name, operator new, every unk member: GUESS(low) STANDIN
// ConcreteFormFactory, CreateImpl: from the included header, labelled there
// MemoryManager: from the included header, labelled there
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_a_f4.cpp:111 resembles TESForm::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ConcreteFormFactory.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    TESForm();  // callee at 0x1e3020, declared only
    ~TESForm() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function1e60b0(bool a_set);  // callee at 0x1e60b0, declared only

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    TESBoundObject();  // callee at 0x276920, declared only
    ~TESBoundObject() override;

    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// A pooled string. The merged BSFixedString has its default constructor in the class; here it is called.
class PooledString20d030
{
public:
    PooledString20d030();  // callee at 0x20d030, declared only

    const char* value;  // 00
};

class TESFullName : public BaseFormComponent
{
public:
    TESFullName() {}
    ~TESFullName() override;

    PooledString20d030 name;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModel : public BaseFormComponent
{
public:
    TESModel();  // callee at 0x1ea8e0, declared only
    ~TESModel() override;

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    TESModelTextureSwap();  // callee at 0x1ecce0, declared only
    ~TESModelTextureSwap() override;

    std::uint8_t unk28[0x10];  // 28
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESTexture : public BaseFormComponent
{
public:
    TESTexture();  // callee at 0x1f2950, declared only
    ~TESTexture() override;

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESIcon : public TESTexture
{
public:
    TESIcon();  // callee at 0x1e85b0, declared only
    ~TESIcon() override;
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESValueForm : public BaseFormComponent
{
public:
    TESValueForm();  // callee at 0x1f3480, declared only
    ~TESValueForm() override;

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size");

class TESWeightForm : public BaseFormComponent
{
public:
    TESWeightForm();  // callee at 0x1f3700, declared only
    ~TESWeightForm() override;

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    BGSDestructibleObjectForm();  // callee at 0x1d26d0, declared only
    ~BGSDestructibleObjectForm() override;

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSMessageIcon : public BaseFormComponent
{
public:
    BGSMessageIcon();  // callee at 0x1d9150, declared only
    ~BGSMessageIcon() override;

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    BGSPickupPutdownSounds();  // callee at 0x1db6b0, declared only
    ~BGSPickupPutdownSounds() override;

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeywordForm();  // callee at 0x1d85e0, declared only
    ~BGSKeywordForm() override;

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

// The merged headers of the class have no constructor.
class TESObjectMISC : public TESBoundObject,
                      public TESFullName,
                      public TESModelTextureSwap,
                      public TESIcon,
                      public TESValueForm,
                      public TESWeightForm,
                      public BGSDestructibleObjectForm,
                      public BGSMessageIcon,
                      public BGSPickupPutdownSounds,
                      public BGSKeywordForm
{
public:
    TESObjectMISC();  // compared: 0x2866c0
    ~TESObjectMISC() override;
};
static_assert(sizeof(TESObjectMISC) == 0x100, "TESObjectMISC size");

template <>
TESForm* ConcreteFormFactory<TESObjectMISC, 32>::CreateImpl();  // compared: 0x286410
