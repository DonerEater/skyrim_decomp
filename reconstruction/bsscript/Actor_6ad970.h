// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; run-time type information; community headers; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the community headers; offsets and prototypes come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_o2.cpp:199 (declares GetTimeDelta)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_3_f5_mbsscraparray-bstarrayheap-bstarray.cpp:282
// FACTION_RANK, faction, rank, TESBoundAnimObject, ACTOR_BASE_DATA, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, TESActorBaseData, actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer, containerObjects, numContainerObjects, allowStolenItems, TESSpellList, actorEffects, TESAIForm, aiData, aiPackages, BGSDestructibleObjectForm, BGSDestructibleObjectForm::data, BGSSkinForm, skin, BGSAttackDataForm, attackDataMap, BGSPerkRankArray, perks, perkCount, TESActorBase, TESRaceForm, TESRaceForm::race, BGSOverridePackCollection, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList, TESNPC, originalRace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the bases as the image's run-time type information gives them
// BIPED_MODEL, BIPED_MODEL::bipedObjectSlots, BIPED_MODEL::armorType, BGSBipedObjectForm, bipedModelData, TESRace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the bases as the image's run-time type information gives them
// TESNPC::SwitchRace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNewRaceParts, TESRace::IsSpecialRace3e8a20: GUESS(low); the second is the name its merged unit uses
// unkNN: GUESS(low)
// PlayerCharacter, BSTEventSource, sinks, SendEvent, a_event, pendingRegisters, pendingUnregisters, BSTEventSource::lock, notifying, PreTransformationData, storedSelectedSpells, storedRace, storedSelectedPower, storedLastOneHandItems, sleepSeconds, resistArrestCrime, complexion, charGenRace, race2, preTransformationData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the bases as the image's run-time type information gives them
// BSTEventSource stands here because the merged leaves/BSTEventSource.h brings the body of SendEvent, which the image calls out of line for quests
// Function75b960: GUESS(low)
// IsSleepingorResting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function756950, Function75d1d0, Function75d0a0, Function75d370, IsTransformed, SinkArray, SinkArray::data, SinkArray::capacity, SinkArray::size, g_player3230778, a_seconds: GUESS(low)
// BGSDestructibleObjectForm::InitializeDataComponent, ClearDataComponent, CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, TESForm, TESFullName, TESDescription, BGSKeywordForm, ActorValueOwner, BSTEventSink, BSTArray: declared and labelled in the included headers
// AIProcess, HighProcessData, middleLow, middleHigh, high, AIProcess::unk18, AIProcess::unk130, GetHeadtrackTarget, a_target, Set3DUpdateFlag, a_flags, RESET_3D_FLAGS, kHead, kSkeleton, SetActorsDetectionEvent, a_location, a_soundLevel, a_actor, a_ref, PROCESS_TYPE, kHigh, processLevel, Movement, TypeData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// GetTimeDelta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetCombatHeadtrackTarget, ClearCombatHeadtrackTarget, Function727f20, Function6f6c10, Function701250, Function702560, Function702720, Function7206c0: GUESS(low); the names the merged units of these addresses give, or their addresses
// HeadtrackType, kCombat, a_type, a_index, a_outType, a_inType, a_weapon, a_leftHand: GUESS(low)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, value_type, a_handle, a_out: GUESS(low); the name merged units give 0x18ff80
// CreateRefHandle17e4b0, a_outHandle, MakeHandle, created: GUESS(low); the first as in the merged bsscript/ConsoleFunctions_372630.h
// GarbageCollector: EXE_RTTI STANDIN
// GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// GarbageCollector::Function64df30, g_garbageCollector219e5d0, a_refr, a_unkFlag, a_object: GUESS(low); the first two as in skyrim_shared/actors/Character_678a50.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_6c5220.h"
#include "../bssystem/QueuedPromoteQuestTask_3e0a50.h"

struct BGSActorCellEvent;
struct BGSActorDeathEvent;
struct TESTrackedStatsEvent;
class BGSListForm;
class BSSystemEvent;
class BGSVoiceType;
class MenuModeChangeEvent;
class TESLevItem;
class TESObjectARMO;
class UserEventEnabledEvent;
struct ContainerObject;
struct DestructibleObjectData;
struct SpellData;

// Why an actor turns its head to something.
enum class HeadtrackType : std::int32_t
{
    kCombat = 3
};

// The parts of a model that are made anew.
enum class RESET_3D_FLAGS : std::uint32_t
{
    kHead = 1 << 2,
    kSkeleton = 1 << 5
};

// How closely an actor is processed.
enum class PROCESS_TYPE : std::uint8_t
{
    kHigh = 0
};

struct HighProcessData;

// The running thoughts of an actor (partial view).
class AIProcess
{
public:
    float GetTimeDelta() const;  // callee at 0x6e8300
    void SetActorsDetectionEvent(Actor* a_actor, const NiPoint3& a_location, std::int32_t a_soundLevel, TESObjectREFR* a_ref);  // callee at 0x6f2560
    void SetCombatHeadtrackTarget(TESObjectREFR* a_target);  // callee at 0x6fe6f0
    void ClearCombatHeadtrackTarget();  // callee at 0x6fe820; guess: lets go of the head
    ObjectRefHandle GetHeadtrackTarget(HeadtrackType a_type) const;  // callee at 0x6ff0a0
    void Set3DUpdateFlag(RESET_3D_FLAGS a_flags);  // callee at 0x724600
    bool Function727f20() const;  // callee at 0x727f20

    void Function6f6c10(std::int32_t a_index);  // callee at 0x6f6c10
    bool Function701250(Movement::TypeData& a_outType) const;  // callee at 0x701250
    void Function702560(const Movement::TypeData& a_inType);  // callee at 0x702560
    void Function702720(Actor* a_actor, TESBoundObject* a_weapon);  // callee at 0x702720
    InventoryEntryData* Function7206c0(bool a_leftHand) const;  // callee at 0x7206c0, the weapon in one hand

    void*            middleLow;   // 00
    void*            middleHigh;  // 08
    HighProcessData* high;        // 10
    std::uint64_t    unk18[35];   // 18
    std::uint8_t     unk130[7];   // 130
    PROCESS_TYPE     processLevel;  // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

// Writes the handle of a reference, as a plain number.
void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0

// The handle of an actor, the empty one when nobody holds the actor any more.
inline ActorHandle MakeHandle(Actor* a_actor)
{
    if (a_actor && a_actor->QRefCount() == 0) {
        return ActorHandle{ g_invalidHandle219e55c };
    }
    std::uint32_t created;
    CreateRefHandle17e4b0(&created, a_actor);
    return ActorHandle{ created };
}

// Looks actors up through 0x18ff80, a third copy of the lookup.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from 0x6c98f0 and 0x5c5d70
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Deletes references and other objects when it is safe (partial view).
class GarbageCollector :
    public BSTEventSink<PositionPlayerEvent>,                                // 00
    public BSTSingletonSDM<GarbageCollector, BSTSingletonSDMOpStaticBuffer>  // 08
{
public:
    void Add(TESObjectREFR* a_refr, bool a_unkFlag);  // callee at 0x64dab0
    void Function64df30(TESBoundObject* a_object);    // callee at 0x64df30
};

extern GarbageCollector* g_garbageCollector219e5d0;  // data at 0x219e5d0

struct FACTION_RANK
{
    TESFaction* faction;  // 00
    std::int8_t rank;     // 08
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");

class TESBoundAnimObject : public TESBoundObject
{
public:
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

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

class TESContainer : public BaseFormComponent
{
public:
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};

class TESSpellList : public BaseFormComponent
{
public:
    SpellData* actorEffects;  // 08
};

// How an actor base behaves (partial view: the functions are left out).
class TESAIForm : public BaseFormComponent
{
public:

    std::uint64_t aiData[2];      // 08
    void*         aiPackages[2];  // 18
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    DestructibleObjectData* data;  // 08
};

class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    void* attackDataMap;  // 08
};

class BGSPerkRankArray : public BaseFormComponent
{
public:
    void*         perks;      // 08
    std::uint32_t perkCount;  // 10
};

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
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};

class BGSOverridePackCollection : public BaseFormComponent
{
public:
    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};
static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection size");

// Partial view, up to the race the actor started with.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    // Changes the race of the base, true when it changed.
    bool SwitchRace(TESRace* a_race);  // callee at 0x3be3c0

    std::uint64_t unk190[11];    // 190
    TESRace*      originalRace;  // 1E8
};
static_assert(offsetof(TESNPC, originalRace) == 0x1E8, "TESNPC::originalRace offset");

struct BIPED_MODEL
{
    std::uint32_t bipedObjectSlots;  // 0
    std::uint32_t armorType;         // 4
};

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    BIPED_MODEL bipedModelData;  // 08
};

// Partial view: its own members are left out.
class TESRace :
    public TESForm,             // 00
    public TESFullName,         // 20
    public TESDescription,      // 30
    public TESSpellList,        // 40
    public BGSSkinForm,         // 50
    public BGSBipedObjectForm,  // 60
    public BGSKeywordForm,      // 70
    public BGSAttackDataForm    // 88
{
public:
    // Whether this is one of the two races kept in a registry.
    bool IsSpecialRace3e8a20();  // callee at 0x3e8a20
};

template <class Event>
class BSTEventSource
{
public:
    // An engine array of sinks.
    struct SinkArray
    {
        BSTEventSink<Event>** data;      // 00
        std::uint32_t         capacity;  // 08
        std::uint32_t         unk0C;     // 0C
        std::uint32_t         size;      // 10
    };

    void SendEvent(const Event* a_event);  // callee at 0x3dfc60 for quests that start or stop

    SinkArray     sinks;               // 00
    SinkArray     pendingRegisters;    // 18
    SinkArray     pendingUnregisters;  // 30
    std::uint64_t lock;                // 48
    bool          notifying;           // 50
};

// What the player had before a transformation.
struct PreTransformationData
{
    MagicItem*      storedSelectedSpells[4];    // 00
    TESRace*        storedRace;                 // 20
    TESForm*        storedSelectedPower;        // 28
    TESBoundObject* storedLastOneHandItems[2];  // 30
};
static_assert(sizeof(PreTransformationData) == 0x40, "PreTransformationData size");

// The player (partial view, up to what is kept from before a transformation).
class PlayerCharacter :
    public Character,                            // 000
    public BSTEventSink<MenuOpenCloseEvent>,     // 2B8
    public BSTEventSink<MenuModeChangeEvent>,    // 2C0
    public BSTEventSink<UserEventEnabledEvent>,  // 2C8
    public BSTEventSink<TESTrackedStatsEvent>,   // 2D0
    public BSTEventSink<BSSystemEvent>,          // 2D8
    public BSTEventSource<BGSActorCellEvent>,    // 2E0
    public BSTEventSource<BGSActorDeathEvent>,   // 338
    public BSTEventSource<PositionPlayerEvent>   // 390
{
public:

    // Whether the player is in a form taken for a while, such as a beast.
    bool IsTransformed() const { return preTransformationData != nullptr; }

    bool     IsSleepingorResting() const;      // callee at 0x741350
    void     Function756950(float a_seconds);  // callee at 0x756950
    Actor*   Function75b960();                 // callee at 0x75b960
    void     Function75d0a0();                 // callee at 0x75d0a0
    void     Function75d1d0();                 // callee at 0x75d1d0
    TESRace* Function75d370();                 // callee at 0x75d370, the stored race

    std::uint64_t          unk3E8[161];            // 3E8
    std::uint32_t          unk8F0;                 // 8F0
    std::uint32_t          sleepSeconds;           // 8F4
    std::uint64_t          unk8F8[68];             // 8F8
    Crime*                 resistArrestCrime;      // B18
    std::uint64_t          unkB20[4];              // B20
    void*                  complexion;             // B40
    TESRace*               charGenRace;            // B48
    TESRace*               race2;                  // B50
    std::uint64_t          unkB58[17];             // B58
    PreTransformationData* preTransformationData;  // BE0
};
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8F4, "PlayerCharacter::sleepSeconds offset");
static_assert(offsetof(PlayerCharacter, resistArrestCrime) == 0xB18, "PlayerCharacter::resistArrestCrime offset");
static_assert(offsetof(PlayerCharacter, charGenRace) == 0xB48, "PlayerCharacter::charGenRace offset");
static_assert(offsetof(PlayerCharacter, preTransformationData) == 0xBE0, "PlayerCharacter::preTransformationData offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
