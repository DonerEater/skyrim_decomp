// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; the form-id steps follow the merged unit unmapped/support/TESObjectLIGH_273fb0, the component bases the merged unit skyrim_shared/magic/IngredientItem_14ee00.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the shape of TESObjectLIGH::InitItemImpl (unmapped/support/TESObjectLIGH_273fb0.cpp of this repository); TestBit as in skyrim_shared/magic/ScrollItem_154940.h of this repository
// TESAmmo, TESBoundObject, TESForm, BGSProjectile, TESFullName, TESModelTextureSwap, TESIcon, BGSMessageIcon, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSPickupPutdownSounds, TESDescription, BGSKeywordForm: EXE_RTTI
// TESAmmo, TESBoundObject, TESForm, BGSProjectile, AMMO_DATA, TESFullName, TESModelTextureSwap, TESIcon, BGSMessageIcon, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSPickupPutdownSounds, TESDescription, BGSKeywordForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases in the order of the image RTTI, other members and slots left unknown
// TESAmmo::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::InitItemImpl, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID, TESForm::formFlags, TESFile, TESWeightForm::weight, AMMO_DATA::projectile, a_idx, a_id, a_file, a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::model, TESModel::textures, TESModel::addons, TESModel::numTextures, TESModel::numAddons, TESModelTextureSwap::AlternateTexture, TESModelTextureSwap::alternateTextures, TESModelTextureSwap::numAlternateTextures, BGSDestructibleObjectForm::data, BGSPickupPutdownSounds::pickupSound, BGSPickupPutdownSounds::putdownSound, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords, BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DestructibleObjectData, BGSSoundDescriptorForm, BGSKeyword, BSResource::ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// TESAmmo::data: GUESS(low); CommonLibSSE-NG has the same member, declared through a macro
// TESForm::SetInitialized, TESModelTextureSwap::Function1ed110, BGSDestructibleObjectForm::Function1d2dc0, BGSPickupPutdownSounds::Function1db770, BGSKeywordForm::Function1d89d0: GUESS(low); callees named by address, SetInitialized as the merged unit unmapped/support/TESObjectLIGH_273fb0.h names it
// Slot01 to Slot12, unk08, unk14, unk20, TestBit, g_ammoWeightFloor207a980, kInitializedBit, a_owner, a_done, a_word, a_bit, projectileID: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it; found by the similarity scan; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;
class BGSSoundDescriptorForm;
class TESFile;
struct DestructibleObjectData;

namespace BSResource
{
    struct ID;
}

// A shared string of the game; only its pointer is declared.
struct BSFixedString
{
    const char* _data;  // 00
};

// The lowest weight an ammunition form may have.
extern float g_ammoWeightFloor207a980;

// Tests one bit of a flag word by its index.
inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}

class TESForm
{
public:
    // bit index into formFlags
    static constexpr std::uint32_t kInitializedBit = 3;

    virtual ~TESForm();           // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void InitItemImpl();  // 13

    TESFile*        GetFile(std::int32_t a_idx) const;                          // compared callee: 0x1e5ae0
    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);      // compared callee: 0x1e6d00
    static TESForm* LookupByID(std::uint32_t a_formID);                         // compared callee: 0x1e5860
    void            SetInitialized(bool a_done);                                 // callee at 0x1e60b0

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BGSProjectile : public TESBoundObject
{
public:
    ~BGSProjectile() override;  // 00
};

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    std::uint8_t unk08[0x8];  // 08
};

class TESModel
{
public:
    virtual ~TESModel();  // 00

    BSFixedString   model;        // 08
    BSResource::ID* textures;     // 10
    std::uint32_t*  addons;       // 18
    std::uint16_t   numTextures;  // 20
    std::uint16_t   numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    // One texture set that replaces another on a part of the model. Declared only.
    struct AlternateTexture;

    ~TESModelTextureSwap() override;  // 00

    void Function1ed110(TESForm* a_owner);  // callee at 0x1ed110

    AlternateTexture* alternateTextures;     // 28
    std::uint32_t     numAlternateTextures;  // 30
};

class TESIcon
{
public:
    virtual ~TESIcon();  // 00

    std::uint8_t unk08[0x8];  // 08
};

class BGSMessageIcon
{
public:
    virtual ~BGSMessageIcon();  // 00

    std::uint8_t unk08[0x10];  // 08
};

class TESValueForm
{
public:
    virtual ~TESValueForm();  // 00

    std::uint8_t unk08[0x8];  // 08
};

class TESWeightForm
{
public:
    virtual ~TESWeightForm();  // 00

    float weight;  // 08
};

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();  // 00

    void Function1d2dc0(TESForm* a_owner);  // callee at 0x1d2dc0

    DestructibleObjectData* data;  // 08
};

class BGSPickupPutdownSounds
{
public:
    virtual ~BGSPickupPutdownSounds();  // 00

    void Function1db770(TESForm* a_owner);  // callee at 0x1db770

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};

class TESDescription
{
public:
    virtual ~TESDescription();  // 00

    std::uint8_t unk08[0x8];  // 08
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // 00

    void Function1d89d0(TESForm* a_owner);  // callee at 0x1d89d0

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

struct AMMO_DATA
{
    BGSProjectile* projectile;  // 00 - holds the form id until InitItemImpl resolves it
    std::uint8_t   unk08[0x8];  // 08
};
static_assert(sizeof(AMMO_DATA) == 0x10, "AMMO_DATA size");

class TESAmmo : public TESBoundObject,             // 000
                public TESFullName,                // 030
                public TESModelTextureSwap,        // 040
                public TESIcon,                    // 078
                public BGSMessageIcon,             // 088
                public TESValueForm,               // 0A0
                public TESWeightForm,              // 0B0
                public BGSDestructibleObjectForm,  // 0C0
                public BGSPickupPutdownSounds,     // 0D0
                public TESDescription,             // 0E8
                public BGSKeywordForm              // 0F8
{
public:
    void InitItemImpl() override;  // compared: 0x268f30, slot 0x13

    AMMO_DATA data;  // 110
};
static_assert(offsetof(TESAmmo, weight) == 0xB8, "weight offset");
static_assert(offsetof(TESAmmo, data) == 0x110, "data offset");
