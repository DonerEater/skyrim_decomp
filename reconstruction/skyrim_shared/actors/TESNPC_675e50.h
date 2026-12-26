// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14014f430.cpp:57 (AddToHead, a callee here)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_o2.cpp:1139
// BGSListForm, TESActorBaseData, TESContainer, TESAIForm, BGSSkinForm, BGSAttackDataForm, BGSPerkRankArray, TESActorBase, TESRaceForm, BGSOverridePackCollection, TESNPC, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSVoiceType, TESLevItem, TESObjectARMO, TESObjectWEAP, TESPackage, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BipedAnim, ContainerItemExtra, ContainerObject, FACTION_RANK, BSTSmartPointer, ACTOR_BASE_DATA, ACTOR_BASE_DATA::actorBaseFlags, ACTOR_BASE_DATA::magickaOffset, ACTOR_BASE_DATA::staminaOffset, ACTOR_BASE_DATA::level, ACTOR_BASE_DATA::calcLevelMin, ACTOR_BASE_DATA::calcLevelMax, ACTOR_BASE_DATA::speedMult, ACTOR_BASE_DATA::baseDisposition, ACTOR_BASE_DATA::templateUseFlags, ACTOR_BASE_DATA::healthOffset, ACTOR_BASE_DATA::bleedoutOverride, TESActorBaseData::actorData, TESActorBaseData::deathItem, TESActorBaseData::voiceType, TESActorBaseData::baseTemplateForm, TESActorBaseData::templateForms, TESActorBaseData::factions, TESContainer::InitializeDataComponent, TESContainer::ClearDataComponent, TESContainer::CopyComponent, TESContainer::containerObjects, TESContainer::numContainerObjects, TESContainer::allowStolenItems, AIDATA_GAME, AIDATA_GAME::aggroRadius, TESAIForm::aiData, TESAIForm::aiPackages, BGSSkinForm::skin, BGSAttackDataForm::attackDataMap, BGSPerkRankArray::perks, BGSPerkRankArray::perkCount, TESRaceForm::race, BGSOverridePackCollection::spectatorOverRidePackList, BGSOverridePackCollection::observeCorpseOverRidePackList, BGSOverridePackCollection::guardWarnOverRidePackList, BGSOverridePackCollection::enterCombatOverRidePackList, TESNPC::farSkin, a_rhs, a_object, a_count, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuOpenCloseEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer::AddObject, TESContainer::GetBestWeapon, TESContainer::FindBestArmor: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESContainer::AddToHead, TESNPC::InitParts, TESNPC::usFarDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIDATA_GAME::aggression, AIDATA_GAME::unk*, AIDATA_GAME::unkA*, TESNPC::Function3c5690, TESNPC::unk*, a_extra, a_actorBase, a_list, a_armor, a_weapon, a_biped, a_initWorn, a_slot: GUESS(low)
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_1870f0.h"
#include "../../bscore/BSTArray_3def40.h"
#include "../../declarations/BSTEventSink.h"
#include "ActorState_785fe0.h"
#include "../forms/TESForm_6b3a20.h"

class BGSListForm;
class BGSVoiceType;
class BipedAnim;
class MenuOpenCloseEvent;
class TESLevItem;
class TESNPC;
class TESObjectARMO;
class TESObjectREFR;
class TESObjectWEAP;
class TESPackage;
class TESRace;
struct ContainerItemExtra;
struct ContainerObject;
struct FACTION_RANK;

template <class T>
class BSTSmartPointer;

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

// Partial view: the virtual functions are left out.
class TESActorBaseData : public BaseFormComponent
{
public:
    ACTOR_BASE_DATA        actorData;         // 08
    TESLevItem*            deathItem;         // 20
    BGSVoiceType*          voiceType;         // 28
    TESForm*               baseTemplateForm;  // 30
    TESForm**              templateForms;     // 38
    BSTArray<FACTION_RANK> factions;          // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

// The items of a form.
class TESContainer : public BaseFormComponent
{
public:
    ~TESContainer() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    ContainerObject* AddObject(TESBoundObject* a_object, std::int32_t a_count, ContainerItemExtra* a_extra);  // compared: 0x1e0450
    TESObjectWEAP*   GetBestWeapon(TESNPC* a_actorBase);                       // callee at 0x1e0de0
    TESObjectARMO*   FindBestArmor(TESNPC* a_actorBase, std::int32_t a_slot);  // callee at 0x1e0ea0
    void             AddToHead(ContainerObject* a_object);                     // callee at 0x1e1070

    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

struct AIDATA_GAME
{
    std::uint16_t aggression;      // 0
    std::uint16_t unk2;            // 2
    std::uint16_t aggroRadius[3];  // 4
    std::uint16_t unkA;            // A
};

// Partial view: the virtual functions are left out.
class TESAIForm : public BaseFormComponent
{
public:
    AIDATA_GAME               aiData;      // 08
    BSSimpleList<TESPackage*> aiPackages;  // 18
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

// Partial view: the functions are left out.
class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};

// Partial view: the functions are left out.
class BGSAttackDataForm : public BaseFormComponent
{
public:
    void* attackDataMap;  // 08
};

// Partial view: the functions are left out.
class BGSPerkRankArray : public BaseFormComponent
{
public:
    void*         perks;      // 08
    std::uint32_t perkCount;  // 10
};

// Partial view: its own virtual functions are left out.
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
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};

// Partial view: the functions are left out.
class BGSOverridePackCollection : public BaseFormComponent
{
public:
    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};

// The base record of a person or creature. Partial view: the virtual functions and the members after the last ones here are left out.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    void         Function3c5690(BSSimpleList<const char*>* a_list, bool a_armor, bool a_weapon);  // compared: 0x3c5690
    std::int32_t IsFemale();                                                                      // callee at 0x3afeb0
    void         InitParts(TESObjectREFR* a_ref, const BSTSmartPointer<BipedAnim>& a_biped, bool a_initWorn);  // callee at 0x3c2ae0

    std::uint64_t  unk190[5];      // 190
    std::uint16_t  unk1B8;         // 1B8
    std::uint16_t  usFarDistance;  // 1BA
    std::uint32_t  unk1BC;         // 1BC
    std::uint64_t  unk1C0[0xA];    // 1C0
    TESObjectARMO* farSkin;        // 210
};
static_assert(offsetof(TESNPC, usFarDistance) == 0x1BA, "TESNPC::usFarDistance offset");
static_assert(offsetof(TESNPC, farSkin) == 0x210, "TESNPC::farSkin offset");
