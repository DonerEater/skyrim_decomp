// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; sibling sources through the shared headers).
// Code origin: declarations only; one declaration for the units that share these forms.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base lists are those of the image's run-time type information; a view that leaves out bases or members says so.
// ACTOR_BASE_DATA, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, TESActorBaseData, actorData, deathItem, voiceType, baseTemplateForm, templateForms, TESLevItem, BGSVoiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer, containerObjects, numContainerObjects, allowStolenItems, ContainerObject, TESSpellList, actorEffects, SpellData, TESAIForm, aiData, AIDATA_GAME, aggroRadius, BGSSkinForm, BGSSkinForm::skin, BGSAttackDataForm, attackDataMap, BGSAttackDataMap, BGSPerkRankArray, perks, perkCount, PerkRankData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBase, TESActorBase::GetCombatStyle, TESCombatStyle, TESObjectARMO, TESRaceForm, TESRaceForm::race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the bases after the race and the members are left out
// TESRace, TESRace::data, RACE_DATA, RACE_DATA::raceSize, RACE_SIZE, kExtraLarge: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the bases after the name are left out
// TESRace::QCanUseMeleeWeapons: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::Function3aff20, a_npc, a_item: GUESS(low)
// Unk53, Unk55, Unk56, unk0, unk00, unkA, unkB, unk14, unk18, unk20, unk30, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESBoundObject_2ffd70.h"
#include "ActorValueOwner_41edd0.h"

class BGSAttackDataMap;
class BGSVoiceType;
class TESCombatStyle;
class TESLevItem;
class TESObjectARMO;
struct ContainerObject;
struct PerkRankData;
struct SpellData;

struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t  magickaOffset;     // 04
    std::int16_t  staminaOffset;     // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t  healthOffset;      // 14
    std::int16_t  bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

// What every actor base form has.
class TESActorBaseData : public BaseFormComponent
{
public:
    ACTOR_BASE_DATA actorData;         // 08
    TESLevItem*     deathItem;         // 20
    BGSVoiceType*   voiceType;         // 28
    TESForm*        baseTemplateForm;  // 30
    TESForm**       templateForms;     // 38
    std::uint64_t   unk40[3];          // 40, the list of factions
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

// The items a base form starts with.
class TESContainer : public BaseFormComponent
{
public:
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

class TESSpellList : public BaseFormComponent
{
public:
    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

struct AIDATA_GAME
{
    std::uint32_t unk0;            // 0, the small fields of the behavior, a few bits each
    std::uint16_t aggroRadius[3];  // 4
    std::uint8_t  unkA;            // A
    std::uint8_t  unkB;            // B
};
static_assert(sizeof(AIDATA_GAME) == 0x0C, "AIDATA_GAME size");

class TESAIForm : public BaseFormComponent
{
public:
    AIDATA_GAME   aiData;  // 08
    std::uint64_t unk18;   // 18, the first entry of the list of packages
    std::uint64_t unk20;   // 20
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};
static_assert(sizeof(BGSSkinForm) == 0x10, "BGSSkinForm size");

class BGSAttackDataForm : public BaseFormComponent
{
public:
    BGSAttackDataMap* attackDataMap;  // 08
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm size");

class BGSPerkRankArray : public BaseFormComponent
{
public:
    PerkRankData* perks;      // 08
    std::uint32_t perkCount;  // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BGSPerkRankArray) == 0x18, "BGSPerkRankArray size");

// The base form of an actor.
class TESActorBase :
    public TESBoundAnimObject,         // 000
    public TESActorBaseData,           // 030
    public TESContainer,               // 088
    public TESSpellList,               // 0A0
    public TESAIForm,                  // 0B0
    public TESFullName,                // 0D8
    public ActorValueOwner,            // 0E8
    public BGSDestructibleObjectForm,  // 0F0
    public BGSSkinForm,                // 100
    public BGSKeywordForm,             // 110
    public BGSAttackDataForm,          // 128
    public BGSPerkRankArray            // 138
{
public:
    virtual void Unk53();  // 53
    virtual TESCombatStyle* GetCombatStyle();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

enum class RACE_SIZE : std::uint32_t
{
    kExtraLarge = 3
};

struct RACE_DATA
{
    std::uint8_t unk00[0x40];  // 00
    RACE_SIZE    raceSize;     // 40
};

// Partial view of a race.
class TESRace : public TESForm, public TESFullName
{
public:
    bool QCanUseMeleeWeapons();  // callee at 0x3e8300

    std::uint8_t unk30[0xB8];  // 030
    RACE_DATA    data;         // 0E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// The race of an actor or of its base form.
class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};
static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm size");

// Partial view of the base form of a character.
class TESNPC : public TESActorBase, public TESRaceForm
{
public:
    static float Function3aff20(TESNPC* a_npc, TESForm* a_item);  // the function at 0x3aff20
};
static_assert(sizeof(TESNPC) == 0x160, "the size of the bases declared here");
