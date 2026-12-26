// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names and a sibling source location through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESObjectWEAP::ClearData follows the merged unit for 0x289750; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases and components: from TESForm_2636c0.h; BGSPreloadable, SOUND_LEVEL: from ConcreteFormFactory_264e60.h; AutoMemContext: from bscore/AutoMemContext.h; all labelled there
// TESObjectWEAP: STANDIN EXE_RTTI; the table of its destructor and its bases. Declared again because no merged header has it on the form base of TESForm_2636c0.h
// TESObjectWEAP::~TESObjectWEAP: CRASHLOGGER_PDB(59818@2026.10.24)
// TESEnchantableForm, TESAttackDamageForm, BGSBlockBashData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the shared BaseFormComponent of TESForm_2636c0.h, because no merged header has them on that base
// TESIcon, TESValueForm, TESWeightForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSEquipType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the icon has no cleanup of its own here, while the TESIcon that ConcreteFormFactory_2734d0.h and ConcreteFormFactory_268480.h bring in declares one, so neither header can be included
// value, weight, icon, pickupSound, putdownSound, equipSlot, GetDefaultPath, GetEquipSlot, SetEquipSlot, a_slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formEnchanting, castingType, amountofEnchantment, GetCastingType, attackDamage, GetAttackDamage, blockBashImpactDataSet, altBlockMaterialType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP::RangedData, TESObjectWEAP::Data, TESObjectWEAP::CriticalData, TESObjectWEAP::Unk1B8, rangedData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the plain values are kept as raw bytes
// TESObjectWEAP::Data::~Data: GUESS(low); the image frees the ranged data between two members, so its owner has a cleanup of its own
// weaponData, criticalData, unk1B8, attackSound, attackSound2D, attackLoopSound, attackFailSound, idleSound, equipSound, unequipSound, impactDataSet, firstPersonModelObject, templateWeapon, embeddedNode, soundLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot, BGSImpactDataSet, BGSMaterialType, BGSSoundDescriptorForm, EnchantmentItem, TESEffectShader, TESObjectSTAT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// ClassTypeLeaf17eed0, ClassTypeLeaf17eed0::QClassType: GUESS(low) STANDIN; the callee at 0x17eed0, declared again because the merged ClassTypeLeaf17eed0.h defines a BSFixedString of its own
// kFormContext: GUESS(low); the memory context number the form code selects while it frees its data
// context: GUESS(low)
// TESObjectWEAP::Unk1B8::unk00, TESObjectWEAP::Unk1B8::unk28: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP::RangedData::unk00, TESObjectWEAP::CriticalData::unk00, TESObjectWEAP::Data::unk08, unk0A, unk0C, unk14, unk21C: GUESS(low); members and bytes whose use is not needed here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/ConcreteFormFactory_264e60.h"
#include "skyrim_shared/forms/TESForm_2636c0.h"

class BGSEquipSlot;
class BGSImpactDataSet;
class BGSMaterialType;
class EnchantmentItem;
class TESEffectShader;
class TESObjectSTAT;

constexpr std::uint32_t kFormContext = 0x65;

// Presumably gives the shared empty string.
class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();  // callee at 0x17eed0
};

// Empty: the description owns nothing.
inline TESDescription::~TESDescription() {}

// An icon is a texture; its cleanup is the one of the texture.
class TESIcon : public TESTexture
{
public:
    const char* GetDefaultPath() const override;  // 06
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESValueForm : public BaseFormComponent
{
public:
    ~TESValueForm() override;                               // callee at 0x1f34a0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::int32_t value;   // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size");

class TESWeightForm : public BaseFormComponent
{
public:
    ~TESWeightForm() override;                              // callee at 0x1f3720
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    float weight;         // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class BGSMessageIcon : public BaseFormComponent
{
public:
    ~BGSMessageIcon() override;                             // callee at 0x1d91a0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESIcon icon;  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    ~BGSPickupPutdownSounds() override;                     // callee at 0x1db6d0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class BGSEquipType : public BaseFormComponent
{
public:
    // Empty: the equip slot is not owned.
    ~BGSEquipType() override {}                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual BGSEquipSlot* GetEquipSlot() const;             // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot);        // 05

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class TESEnchantableForm : public BaseFormComponent
{
public:
    // Empty: the enchantment is not owned.
    ~TESEnchantableForm() override {}                       // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::int32_t GetCastingType() const;            // 04

    EnchantmentItem* formEnchanting;    // 08
    std::uint16_t castingType;          // 10
    std::uint16_t amountofEnchantment;  // 12
    std::uint32_t unk14;                // 14
};
static_assert(sizeof(TESEnchantableForm) == 0x18, "TESEnchantableForm size");

class TESAttackDamageForm : public BaseFormComponent
{
public:
    ~TESAttackDamageForm() override;                        // callee at 0x1df0a0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint16_t GetAttackDamage() const;          // 04

    std::uint16_t attackDamage;  // 08
    std::uint16_t unk0A;         // 0A
    std::uint32_t unk0C;         // 0C
};
static_assert(sizeof(TESAttackDamageForm) == 0x10, "TESAttackDamageForm size");

class BGSBlockBashData : public BaseFormComponent
{
public:
    // Empty: the impact data and the material are not owned.
    ~BGSBlockBashData() override {}                         // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSImpactDataSet* blockBashImpactDataSet;  // 08
    BGSMaterialType* altBlockMaterialType;     // 10
};
static_assert(sizeof(BGSBlockBashData) == 0x18, "BGSBlockBashData size");

class TESObjectWEAP :
    public TESBoundObject,
    public TESFullName,
    public TESModelTextureSwap,
    public TESIcon,
    public TESEnchantableForm,
    public TESValueForm,
    public TESWeightForm,
    public TESAttackDamageForm,
    public BGSDestructibleObjectForm,
    public BGSEquipType,
    public BGSPreloadable,
    public BGSMessageIcon,
    public BGSPickupPutdownSounds,
    public BGSBlockBashData,
    public BGSKeywordForm,
    public TESDescription
{
public:
    struct RangedData
    {
        std::uint8_t unk00[0x1C];  // 00
    };
    static_assert(sizeof(RangedData) == 0x1C, "RangedData size");

    struct Data
    {
        // Frees the ranged data in the form code's memory context.
        ~Data()
        {
            AutoMemContext context(kFormContext);
            delete rangedData;
            rangedData = nullptr;
        }

        RangedData* rangedData;    // 00
        std::uint8_t unk08[0x30];  // 08
    };
    static_assert(sizeof(Data) == 0x38, "Data size");

    struct CriticalData
    {
        std::uint8_t unk00[0x18];  // 00
    };
    static_assert(sizeof(CriticalData) == 0x18, "CriticalData size");

    struct Unk1B8
    {
        TESModel unk00;          // 00
        TESEffectShader* unk28;  // 28
    };
    static_assert(sizeof(Unk1B8) == 0x30, "Unk1B8 size");

    ~TESObjectWEAP() override;  // 00, compared: 0x289310

    // Clears and deletes the extra model in the form code's memory context and empties the node name (the same steps as at 0x289750).
    void ClearData() override  // 05
    {
        if (unk1B8) {
            AutoMemContext context(kFormContext);
            unk1B8->unk00.ClearDataComponent();
            delete unk1B8;
            unk1B8 = nullptr;
        }
        embeddedNode.Copy(ClassTypeLeaf17eed0::QClassType());
    }
    void Slot04() override;

    Data weaponData;                          // 168
    CriticalData criticalData;                // 1A0
    Unk1B8* unk1B8;                           // 1B8
    BGSSoundDescriptorForm* attackSound;      // 1C0
    BGSSoundDescriptorForm* attackSound2D;    // 1C8
    BGSSoundDescriptorForm* attackLoopSound;  // 1D0
    BGSSoundDescriptorForm* attackFailSound;  // 1D8
    BGSSoundDescriptorForm* idleSound;        // 1E0
    BGSSoundDescriptorForm* equipSound;       // 1E8
    BGSSoundDescriptorForm* unequipSound;     // 1F0
    BGSImpactDataSet* impactDataSet;          // 1F8
    TESObjectSTAT* firstPersonModelObject;    // 200
    TESObjectWEAP* templateWeapon;            // 208
    BSFixedString embeddedNode;               // 210
    SOUND_LEVEL soundLevel;                   // 218
    std::uint32_t unk21C;                     // 21C
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");
static_assert(offsetof(TESObjectWEAP, unk1B8) == 0x1B8, "TESObjectWEAP::unk1B8 offset");
static_assert(offsetof(TESObjectWEAP, embeddedNode) == 0x210, "TESObjectWEAP::embeddedNode offset");
static_assert(sizeof(TESObjectWEAP) == 0x220, "TESObjectWEAP size");
