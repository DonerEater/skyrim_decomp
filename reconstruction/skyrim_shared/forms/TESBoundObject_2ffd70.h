// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing and its run-time type information).
// Code origin: declarations, with short accessors written from the pinned image listing; one declaration for the units that share these forms.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSKeywordForm::ForEachKeyword, from f4blk_1409d0000_a_o2.cpp:884 and f4blk_1402d0000_3_f2.cpp:69 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409d0000_a_o2.cpp:884
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_0_f4.cpp:309
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_3_f2.cpp:69
// The base lists are those of the image's run-time type information; a view that leaves out bases or members says so.
// NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z, TESObject, TESObject::UnClone3D, a_ref, TESBoundObject, BOUND_DATA, boundMin, boundMax, boundData, TESBoundAnimObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName, GetFullNameLength, GetFullName, fullName, TESModel, GetModel, SetModel, GetAsModelTextureSwap, model, textures, addons, numTextures, numAddons, TESModelTextureSwap, alternateTextures, numAlternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDestructibleObjectForm, BGSDestructibleObjectForm::data, DestructibleObjectData, BGSOpenCloseForm, BGSMenuDisplayObject, GetMenuDisplayObject, menuDispObject, BGSKeyword, BGSKeywordForm, HasKeyword, GetDefaultKeyword, ForEachKeyword, keywords, numKeywords, a_keyword, BSContainer, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ~TESFullName, ~TESModel, ~TESModelTextureSwap, ~BGSDestructibleObjectForm, ~BGSKeywordForm, BGSKeywordForm::InitializeDataComponent, BGSKeywordForm::ClearDataComponent, BGSKeywordForm::CopyComponent, a_rhs, a_model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP, FORMTYPE, flags2, animationType, firstPersonModelObject, WEAPON_TYPE, kNotUsedInNormalCombat, kBoundWeapon, kHandToHandMelee, kBow, kCrossbow: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the bases after the first are left out
// TESObjectLIGH, OBJ_LIGH, time, radius, TESObjectLIGH::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the bases after the first are left out
// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the members are left out
// TESObjectLIGH::GenDynamic, arFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSModelDB, DBTraits, ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::Request, a_handle, a_file, a_args: GUESS(low)
// TESObjectWEAP::Function28c260: GUESS(low); as in the merged unit skyrim_shared/forms/TESObjectWEAP.h
// HasFlag, IsHandToHand, IsBowOrCrossbow, a_bit, a_reference, a_node, a_dynamic, a_useRadius, a_affectOwnerOnly, index, defaultKeyword: GUESS(low)
// Unk3B to Unk40, Unk42 to Unk52, unk14, unk24, unk2C, unk30, unk34, unk19A, unk19E: GUESS(low)
// Actor, NiLight, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// QueuedFile: CRASHLOGGER_PDB(59818@2026.10.24); forward-declared only
// ModelHandle: GUESS(low); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_180a90.h"

class Actor;
class ModelHandle;
class NiLight;
class NiNode;
class QueuedFile;
class TESModelTextureSwap;
struct DestructibleObjectData;
namespace BSModelDB
{
    struct DBTraits
    {
        // What a model is asked for with.
        struct ArgsType
        {
            std::uint32_t LODmult;       // 0
            std::uint32_t texLoadLevel;  // 4
            bool          unk8;          // 8
            bool          unk9;          // 9
            bool          unkA;          // A
            bool          postProcess;   // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "request arguments size");
    };
}

// A point in whole numbers.
class NiNPShortPoint3
{
public:
    std::int16_t x;  // 00
    std::int16_t y;  // 02
    std::int16_t z;  // 04
};

// A form that a reference can stand for.
class TESObject : public TESForm
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void UnClone3D(TESObjectREFR* a_ref);  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

// A form with a box around it.
class TESBoundObject : public TESObject
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 00
        NiNPShortPoint3 boundMax;  // 06
    };

    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESBoundAnimObject : public TESBoundObject
{
};

// The name a form shows.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;  // 00
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char* GetFullName() const;  // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model file of a form.
class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;  // 00
    virtual const char* GetModel() const;  // 04
    virtual void SetModel(const char* a_model);  // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();  // 06

    // guess: asks the model database for the model
    void Request(ModelHandle& a_handle, QueuedFile* a_file, const BSModelDB::DBTraits::ArgsType& a_args);  // callee at 0x1d15a0

    const char*    model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    ~TESModelTextureSwap() override;  // 00

    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
    std::uint32_t unk34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    ~BGSDestructibleObjectForm() override;  // 00

    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

// Something the menus show in place of a form.
class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    ~BGSMenuDisplayObject() override;  // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual TESBoundObject* GetMenuDisplayObject() const;  // 04

    TESBoundObject* menuDispObject;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00
};

class BGSKeyword : public TESForm
{
};

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// The keywords of a form.
class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;  // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;  // 04
    virtual BGSKeyword* GetDefaultKeyword() const;  // 05

    // Shows the functor each keyword until it asks to stop, and then the default keyword.
    template <class Functor>
    void ForEachKeyword(const Functor& arFunctor) const
    {
        for (std::uint32_t index = 0; index < numKeywords; ++index) {
            if (arFunctor(keywords[index]) == BSContainer::ForEachResult::kStop) {
                index = numKeywords;
            }
        }
        BGSKeyword* const defaultKeyword = GetDefaultKeyword();
        if (defaultKeyword) {
            arFunctor(defaultKeyword);
        }
    }

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

// Partial view of a weapon.
class TESObjectWEAP : public TESBoundObject
{
public:
    static constexpr FormType FORMTYPE = FormType::Weapon;

    // bit numbers in flags2
    static constexpr std::uint32_t kNotUsedInNormalCombat = 6;
    static constexpr std::uint32_t kBoundWeapon = 13;

    enum WEAPON_TYPE : std::uint8_t
    {
        kHandToHandMelee = 0,
        kBow = 7,
        kCrossbow = 9
    };

    std::uint32_t Function28c260();  // callee at 0x28c260

    // Whether a record flag is set; the flags are named by their bit number.
    bool HasFlag(std::uint32_t a_bit) const { return (flags2 >> a_bit) & 1; }

    // Whether the weapon is bare fists.
    bool IsHandToHand() const { return animationType == kHandToHandMelee; }

    // Whether the weapon shoots arrows or bolts.
    bool IsBowOrCrossbow() const { return animationType == kBow || animationType == kCrossbow; }

    std::uint8_t    unk30[0x168];            // 030
    std::uint16_t   flags2;                  // 198
    std::uint8_t    unk19A[0x03];            // 19A
    std::uint8_t    animationType;           // 19D
    std::uint8_t    unk19E[0x62];            // 19E
    TESBoundObject* firstPersonModelObject;  // 200
};
static_assert(offsetof(TESObjectWEAP, flags2) == 0x198, "TESObjectWEAP::flags2 offset");
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");
static_assert(offsetof(TESObjectWEAP, firstPersonModelObject) == 0x200, "TESObjectWEAP::firstPersonModelObject offset");

struct OBJ_LIGH
{
    std::int32_t  time;    // 00
    std::uint32_t radius;  // 04
};

// Partial view of a light form.
class TESObjectLIGH : public TESBoundAnimObject
{
public:
    // guess: makes the light object of this form for a reference, under a node
    NiLight* GenDynamic(Actor* a_reference, NiNode* a_node, bool a_dynamic, bool a_useRadius, bool a_affectOwnerOnly);  // callee at 0x274390

    std::uint8_t unk30[0xB0];  // 30
    OBJ_LIGH     data;         // E0
};
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "TESObjectLIGH::data offset");

// Partial view of a world space: the members are left out.
class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
};
