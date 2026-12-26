// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; through TESForm_2636c0.h, sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; member names and layout after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESFullName, BGSKeywordForm, BSSimpleList, BSTArray, TESCondition, Unk20d030: from skyrim_shared/forms/TESForm_2636c0.h, labelled there
// EffectSetting, BGSMenuDisplayObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; the bases and their offsets are those of the image's type information
// EffectSetting::EffectSetting: GUESS(low); the constructor, by the tables it stores
// BGSMenuDisplayObject::BGSMenuDisplayObject: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSMenuDisplayObject::ctor; the class is declared again because the merged skyrim/interface/BGSMenuDisplayObject.h brings its own BaseFormComponent
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, ClearData, menuDispObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSettingData, SoundPair, flags, baseCost, associatedForm, associatedSkill, resistVariable, numCounterEffects, light, taperWeight, effectShader, enchantShader, minimumSkill, spellmakingArea, spellmakingChargeTime, taperCurve, taperDuration, secondAVWeight, archetype, primaryAV, projectileBase, explosion, castingType, delivery, secondaryAV, castingArt, hitEffectArt, impactDataSet, skillUsageMult, dualCastData, dualCastScale, enchantEffectArt, hitVisuals, enchantVisuals, equipAbility, imageSpaceMod, perk, castingSoundLevel, aiScore, aiDelayTimer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// id, sound, filterValidationFunction, filterValidationItem, data, counterEffects, effectSounds, magicItemDescription, effectLoadedCount, associatedItemLoadedCount, conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject, TESObjectLIGH, TESEffectShader, BGSProjectile, BGSExplosion, BGSArtObject, BGSImpactDataSet, BGSDualCastData, BGSReferenceEffect, SpellItem, TESImageSpaceModifier, BGSPerk, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// ActorValue, CastingType, Delivery, SOUND_LEVEL, kNone, kScroll, kTotal, kNormal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the enumerators that the constructor uses
// kMagicEffectFormType: GUESS(low); the value is FormType::MagicEffect in CommonLibSSE-NG
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm_2636c0.h"

class TESObjectLIGH;
class TESEffectShader;
class BGSProjectile;
class BGSExplosion;
class BGSArtObject;
class BGSImpactDataSet;
class BGSDualCastData;
class BGSReferenceEffect;
class SpellItem;
class TESImageSpaceModifier;
class BGSPerk;
class BGSSoundDescriptorForm;

enum class ActorValue : std::int32_t
{
    kNone = -1
};

enum class CastingType : std::uint32_t
{
    kScroll = 3
};

enum class Delivery : std::uint32_t
{
    kTotal = 5
};

enum class SOUND_LEVEL : std::uint32_t
{
    kNormal = 1
};

// Declared again on the component base of the shared form header, which has no BGSMenuDisplayObject.
class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    BGSMenuDisplayObject();                                 // callee at 0x1d8f40
    ~BGSMenuDisplayObject() override;                       // callee at 0x1d8f60
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESBoundObject* menuDispObject;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

// Declared again: the merged EffectSetting_14b320.h declares the constructor but leaves out the bases and most members, and
// the other merged views have no constructor.
class EffectSetting : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSKeywordForm
{
public:
    // The record data of an effect, with the values that a new effect starts with.
    struct EffectSettingData
    {
        std::uint32_t flags = 0;                              // 00
        float baseCost = 0.0f;                                // 04
        TESForm* associatedForm = nullptr;                    // 08
        ActorValue associatedSkill = ActorValue::kNone;       // 10
        ActorValue resistVariable = ActorValue::kNone;        // 14
        std::int16_t numCounterEffects = 0;                   // 18
        TESObjectLIGH* light = nullptr;                       // 20
        float taperWeight = 0.0f;                             // 28
        TESEffectShader* effectShader = nullptr;              // 30
        TESEffectShader* enchantShader = nullptr;             // 38
        std::int32_t minimumSkill = 0;                        // 40
        std::int32_t spellmakingArea = 0;                     // 44
        float spellmakingChargeTime = 0.0f;                   // 48
        float taperCurve = 0.0f;                              // 4C
        float taperDuration = 0.0f;                           // 50
        float secondAVWeight = 0.0f;                          // 54
        std::uint32_t archetype = 0;                          // 58
        ActorValue primaryAV = ActorValue::kNone;             // 5C
        BGSProjectile* projectileBase = nullptr;              // 60
        BGSExplosion* explosion = nullptr;                    // 68
        CastingType castingType = CastingType::kScroll;       // 70
        Delivery delivery = Delivery::kTotal;                 // 74
        ActorValue secondaryAV = ActorValue::kNone;           // 78
        BGSArtObject* castingArt = nullptr;                   // 80
        BGSArtObject* hitEffectArt = nullptr;                 // 88
        BGSImpactDataSet* impactDataSet = nullptr;            // 90
        float skillUsageMult = 0.0f;                          // 98
        BGSDualCastData* dualCastData = nullptr;              // A0
        float dualCastScale = 1.0f;                           // A8
        BGSArtObject* enchantEffectArt = nullptr;             // B0
        BGSReferenceEffect* hitVisuals = nullptr;             // B8
        BGSReferenceEffect* enchantVisuals = nullptr;         // C0
        SpellItem* equipAbility = nullptr;                    // C8
        TESImageSpaceModifier* imageSpaceMod = nullptr;       // D0
        BGSPerk* perk = nullptr;                              // D8
        SOUND_LEVEL castingSoundLevel = SOUND_LEVEL::kNormal;  // E0
        float aiScore = 0.0f;                                 // E4
        float aiDelayTimer = 0.0f;                            // E8
    };
    static_assert(sizeof(EffectSettingData) == 0xF0, "effect data size");
    static_assert(offsetof(EffectSettingData, numCounterEffects) == 0x18, "numCounterEffects offset");
    static_assert(offsetof(EffectSettingData, archetype) == 0x58, "archetype offset");
    static_assert(offsetof(EffectSettingData, castingType) == 0x70, "castingType offset");
    static_assert(offsetof(EffectSettingData, dualCastScale) == 0xA8, "dualCastScale offset");
    static_assert(offsetof(EffectSettingData, castingSoundLevel) == 0xE0, "castingSoundLevel offset");

    struct SoundPair
    {
        std::uint32_t id;               // 00
        BGSSoundDescriptorForm* sound;  // 08
    };
    static_assert(sizeof(SoundPair) == 0x10, "sound pair size");

    EffectSetting();            // compared: 0x149d30
    ~EffectSetting() override;  // 00
    void ClearData() override;  // 05

    void* filterValidationFunction;               // 058
    void* filterValidationItem;                   // 060
    EffectSettingData data;                       // 068
    BSSimpleList<EffectSetting*> counterEffects;  // 158
    BSTArray<SoundPair> effectSounds;             // 168
    Unk20d030 magicItemDescription;               // 180
    std::int32_t effectLoadedCount;               // 188
    std::int32_t associatedItemLoadedCount;       // 18C
    TESCondition conditions;                      // 190
};
static_assert(sizeof(EffectSetting) == 0x198, "effect setting size");
