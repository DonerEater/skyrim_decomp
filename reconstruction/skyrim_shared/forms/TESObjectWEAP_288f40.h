// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names and a sibling source location through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESObjectWEAP::InitializeData follows the merged unit for 0x2895c0, the component declarations follow TESObjectWEAP_289310.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases and shared components: from TESForm_2636c0.h; TESIcon: from ConcreteFormFactory_322f30.h; BGSPreloadable: from ConcreteFormFactory_25e870.h; TESAttackDamageForm: from TESWaterForm_3060e0.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// TESObjectWEAP: STANDIN EXE_RTTI; the bases and their offsets come from the type information. Declared again because no merged header has it on the form base of TESForm_2636c0.h
// TESObjectWEAP::TESObjectWEAP: EXE_RTTI; the constructor is spelled from the class name whose tables it stores
// TESObjectWEAP::~TESObjectWEAP, TESObjectWEAP::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESEnchantableForm, TESValueForm, TESWeightForm, BGSEquipType, BGSMessageIcon, BGSPickupPutdownSounds, BGSBlockBashData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the shared BaseFormComponent of TESForm_2636c0.h, because no merged header has them on that base
// TESEnchantableForm::TESEnchantableForm, TESValueForm::TESValueForm, TESWeightForm::TESWeightForm, BGSEquipType::BGSEquipType, BGSPickupPutdownSounds::BGSPickupPutdownSounds, BGSBlockBashData::BGSBlockBashData: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls each of them ctor
// BGSMessageIcon::BGSMessageIcon: GUESS(low); the callee at 0x1d9150 that builds the component
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formEnchanting, castingType, amountofEnchantment, GetCastingType, value, weight, equipSlot, GetEquipSlot, SetEquipSlot, a_slot, icon, pickupSound, putdownSound, blockBashImpactDataSet, altBlockMaterialType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot, parentSlots, BGSEquipSlot::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged ConcreteFormFactory_38f190.h has it on TESForm_264530.h, which cannot be included next to TESForm_2636c0.h
// TESObjectWEAP::RangedData, TESObjectWEAP::Data, TESObjectWEAP::CriticalData, TESObjectWEAP::Unk1B8, TESObjectWEAP::Data::~Data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the ranged data is kept as raw bytes
// rangedData, minRange, maxRange, hitBehavior, skill, resistance, flags2, baseVATSToHitChance, attackAnimation, prcntMult, effect, damage, TESObjectWEAP::CriticalData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP::Data::Data, TESObjectWEAP::CriticalData::CriticalData, Reset, context, kFormContext, kDefaultEquipSlotEntry: GUESS(low)
// weaponData, criticalData, unk1B8, attackSound, attackSound2D, attackLoopSound, attackFailSound, idleSound, equipSound, unequipSound, impactDataSet, firstPersonModelObject, templateWeapon, embeddedNode, soundLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP::Unk1B8::unk00, unk28, TESObjectWEAP::Data::unk1C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSImpactDataSet, EnchantmentItem, TESEffectShader, TESObjectSTAT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// kWeaponFormType: GUESS(low); the community value of FormType::Weapon, which the shared enumeration leaves out
// Lookup154440, a_entryId: GUESS(low); the callee at 0x154440, named and typed as in the merged unit skyrim_shared/actors/PlayerCharacter_5c2bf0.h
// TESObjectWEAP::RangedData::unk00, TESObjectWEAP::Data::unk08, TESObjectWEAP::Data::unk18, TESObjectWEAP::Data::unk20, unk34: GUESS(low); the image starts the last two floats of the five at one, so the community names speed and reach at 0x08 and 0x0C are not used
// TESObjectWEAP::CriticalData::unk04, unk0C, unk13, unk14, unk21C, unk3C, Slot04: GUESS(low); padding in the community headers, and a virtual slot whose name is unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/ConcreteFormFactory_25e870.h"
#include "skyrim_shared/forms/ConcreteFormFactory_322f30.h"
#include "skyrim_shared/forms/TESForm_2636c0.h"
#include "skyrim_shared/world/TESWaterForm_3060e0.h"

class BGSImpactDataSet;
class EnchantmentItem;
class TESEffectShader;
class TESObjectSTAT;

constexpr FormType kWeaponFormType = static_cast<FormType>(0x29);
constexpr std::uint32_t kFormContext = 0x65;
constexpr std::uint32_t kDefaultEquipSlotEntry = 0x14;

class BGSEquipSlot : public TESForm
{
public:
    ~BGSEquipSlot() override;  // 00

    BSTArray<BGSEquipSlot*> parentSlots;  // 20
    std::uint32_t flags;                  // 38
    std::uint32_t unk3C;                  // 3C
};
static_assert(sizeof(BGSEquipSlot) == 0x40, "BGSEquipSlot size");

// Presumably gives one of the game's default forms by its number.
TESForm* Lookup154440(std::uint32_t a_entryId);  // callee at 0x154440

class TESEnchantableForm : public BaseFormComponent
{
public:
    TESEnchantableForm();                                   // callee at 0x1e1e30
    ~TESEnchantableForm() override;                         // 00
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

class TESValueForm : public BaseFormComponent
{
public:
    TESValueForm();                                         // callee at 0x1f3480
    ~TESValueForm() override;                               // 00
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
    TESWeightForm();                                        // callee at 0x1f3700
    ~TESWeightForm() override;                              // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    float weight;         // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipType();                                         // callee at 0x1d7200
    ~BGSEquipType() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual BGSEquipSlot* GetEquipSlot() const;             // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot);        // 05

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class BGSMessageIcon : public BaseFormComponent
{
public:
    BGSMessageIcon();                                       // callee at 0x1d9150
    ~BGSMessageIcon() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESIcon icon;  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    BGSPickupPutdownSounds();                               // callee at 0x1db6b0
    ~BGSPickupPutdownSounds() override;                     // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class BGSBlockBashData : public BaseFormComponent
{
public:
    BGSBlockBashData();                                     // callee at 0x1d2220
    ~BGSBlockBashData() override;                           // 00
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
        // Starts with the default values.
        Data() { Reset(); }
        ~Data();

        // Forgets the ranged data and gives every value its default.
        void Reset()
        {
            rangedData = nullptr;
            unk08 = 0;
            minRange = 500.0f;
            maxRange = 2000.0f;
            unk18 = 0.0f;
            unk1C = 1.0f;
            unk20 = 1.0f;
            hitBehavior = 0;
            skill = -1;
            resistance = -1;
            flags2 = 0;
            baseVATSToHitChance = 5;
            attackAnimation = 0xFF;
            unk34 = 0;
        }

        RangedData* rangedData;            // 00
        std::uint64_t unk08;               // 08
        float minRange;                    // 10
        float maxRange;                    // 14
        float unk18;                       // 18
        float unk1C;                       // 1C
        float unk20;                       // 20
        std::uint32_t hitBehavior;         // 24
        std::int32_t skill;                // 28
        std::int32_t resistance;           // 2C
        std::uint16_t flags2;              // 30
        std::uint8_t baseVATSToHitChance;  // 32
        std::uint8_t attackAnimation;      // 33
        std::uint32_t unk34;               // 34
    };
    static_assert(offsetof(Data, minRange) == 0x10, "Data::minRange offset");
    static_assert(offsetof(Data, skill) == 0x28, "Data::skill offset");
    static_assert(sizeof(Data) == 0x38, "Data size");

    struct CriticalData
    {
        // Starts with the default values.
        CriticalData() { Reset(); }

        // Forgets the effect and gives every value its default.
        void Reset()
        {
            prcntMult = 1.0f;
            effect = nullptr;
            damage = 0;
            flags = 1;
        }

        float prcntMult;       // 00
        std::uint32_t unk04;   // 04
        SpellItem* effect;     // 08
        std::uint16_t damage;  // 10
        std::uint8_t flags;    // 12
        std::uint8_t unk13;    // 13
        std::uint32_t unk14;   // 14
    };
    static_assert(offsetof(CriticalData, damage) == 0x10, "CriticalData::damage offset");
    static_assert(sizeof(CriticalData) == 0x18, "CriticalData size");

    struct Unk1B8
    {
        TESModel unk00;          // 00
        TESEffectShader* unk28;  // 28
    };
    static_assert(sizeof(Unk1B8) == 0x30, "Unk1B8 size");

    TESObjectWEAP();  // compared: 0x288f40
    ~TESObjectWEAP() override;

    // Deletes the ranged data and the extra model in the form code's memory context and gives every value its default (the same steps as at 0x2895c0).
    void InitializeData() override
    {
        {
            AutoMemContext context(kFormContext);
            delete weaponData.rangedData;
        }
        weaponData.Reset();
        criticalData.Reset();

        AutoMemContext context(kFormContext);
        delete unk1B8;
        unk1B8 = nullptr;
        attackSound = nullptr;
        attackSound2D = nullptr;
        attackLoopSound = nullptr;
        attackFailSound = nullptr;
        idleSound = nullptr;
        equipSound = nullptr;
        unequipSound = nullptr;
        impactDataSet = nullptr;
        firstPersonModelObject = nullptr;
        templateWeapon = nullptr;
        soundLevel = 1;
        equipSlot = static_cast<BGSEquipSlot*>(Lookup154440(kDefaultEquipSlotEntry));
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
    std::uint32_t soundLevel;                 // 218
    std::uint32_t unk21C;                     // 21C
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");
static_assert(offsetof(TESObjectWEAP, criticalData) == 0x1A0, "TESObjectWEAP::criticalData offset");
static_assert(offsetof(TESObjectWEAP, unk1B8) == 0x1B8, "TESObjectWEAP::unk1B8 offset");
static_assert(offsetof(TESObjectWEAP, embeddedNode) == 0x210, "TESObjectWEAP::embeddedNode offset");
static_assert(sizeof(TESObjectWEAP) == 0x220, "TESObjectWEAP size");
