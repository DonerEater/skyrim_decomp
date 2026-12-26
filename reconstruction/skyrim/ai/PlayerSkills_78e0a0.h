// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_3_f4.cpp:1096 resembles BGSStoryEventManager::AddEvent (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none. The origin check reports BGSStoryEventManager::AddEvent as similar to include/RE/B/BGSStoryEventManager.h:26 of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); nothing was adapted from it.
// SkillIncreaseEvent, SkillIncreaseEvent::GetIndex, SkillIncreaseEvent::skill: GUESS(low)
// g_skillIncreaseEventIndex20b3a9c, kModSkillUse, DispatchCharacterValue, kSkillIncreasedMessage, kMaxSkill: GUESS(low)
// StoryEventIDTable, StoryEventIDTable::capacity, StoryEventIDTable::free, StoryEventIDTable::good, StoryEventIDTable::sentinel, StoryEventIDTable::entries: GUESS(low)
// StoryEventIDTable::unk00, StoryEventIDTable::unk08, StoryEventIDTable::unk20: GUESS(low); purpose unknown
// BGSStoryEventManager, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent, BGSStoryEventManager::AddEvent_Impl, BGSStoryEventManager::registeredEvents, BGSStoryEventManager::registeredEventIDs, BGSStoryEventManager::events, BGSStoryEventManager::eventArrayLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// Function4454e0: GUESS(low); named by address or slot, purpose unknown
// HandleEntryPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there a member of BGSEntryPoint, with a variable number of parameters
// ShowQuestMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// ActorValueList::GetActorValueName: CRASHLOGGER_PDB(59818@2026.10.24)
// fSkillUseCurve20a8ca0, fXPPerSkillRank20a8ce8, sSkillIncreased20acdc8: GUESS(low); named after the text of the setting's name
// PlayerSkills, PlayerSkills::SkillData, PlayerSkills::SkillData::level, PlayerSkills::SkillData::xp, PlayerSkills::SkillData::levelThreshold, PlayerSkills::Data, PlayerSkills::Data::xp, PlayerSkills::Data::levelThreshold, PlayerSkills::Data::skills, PlayerSkills::Data::legendaryLevels, PlayerSkills::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// PlayerSkills::Function78dcb0, PlayerSkills::Function78e0a0: GUESS(low); named by address or slot, purpose unknown
// PlayerSkills::IsSkill, PlayerSkills::SkillIndex: GUESS(low)
// a_event, a_index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_skill, a_useMult, a_useOffset, a_improveMult, a_improveOffset, a_entryPoint, a_perkOwner, a_value, a_actor, a_message, a_text, a_quest, a_extra, a_actorValue, a_points, a_source, a_kind, a_scale, a_silent, a_count: GUESS(low)
#pragma once

#include "ProcessLists_219e570.h"

// What the story manager is told when a skill of the player went up.
class SkillIncreaseEvent
{
public:
    explicit SkillIncreaseEvent(ActorValue a_skill);  // callee at 0x530970

    static std::uint32_t GetIndex();

    ActorValue skill;  // 0
};
extern std::uint32_t g_skillIncreaseEventIndex20b3a9c;
inline std::uint32_t SkillIncreaseEvent::GetIndex() { return g_skillIncreaseEventIndex20b3a9c; }

struct BGSRegisteredStoryEvent;
struct BGSStoryEvent;
struct StoryEventIDEntry;

// Finds the number of an event by the id of its type.
struct StoryEventIDTable
{
    std::uint64_t      unk00;     // 00
    std::uint32_t      unk08;     // 08
    std::uint32_t      capacity;  // 0C
    std::uint32_t      free;      // 10
    std::uint32_t      good;      // 14
    StoryEventIDEntry* sentinel;  // 18
    std::uint64_t      unk20;     // 20
    StoryEventIDEntry* entries;   // 28
};
static_assert(sizeof(StoryEventIDTable) == 0x30, "StoryEventIDTable size");

// Starts quests when something happens.
class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton()
    {
        static BGSStoryEventManager singleton;
        return &singleton;
    }

    BGSStoryEventManager();   // callee at 0x532f90
    ~BGSStoryEventManager();

    // Queues an event and returns its number.
    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::GetIndex(), &a_event);
    }

    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0

    BSTArray<BGSRegisteredStoryEvent, BSTArrayHeapAllocator> registeredEvents;    // 00
    StoryEventIDTable                                        registeredEventIDs;  // 18
    BSTArray<BGSStoryEvent, BSTArrayHeapAllocator>           events;              // 48
    BSSpinLock                                               eventArrayLock;      // 60
};

bool Function4454e0(ActorValue a_skill, float* a_useMult, float* a_useOffset, float* a_improveMult, float* a_improveOffset);  // callee at 0x4454e0
void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, float* a_value);  // callee at 0x38cff0
constexpr std::uint32_t kModSkillUse = 0x16;
void DispatchCharacterValue(Actor* a_actor, ActorValue a_value);  // callee at 0x73af50
void ShowQuestMessage(std::int32_t a_message, const char* a_text, void* a_quest, void* a_extra);  // callee at 0x9364b0
constexpr std::int32_t kSkillIncreasedMessage = 20;

class ActorValueList
{
public:
    static const char* GetActorValueName(ActorValue a_actorValue);  // callee at 0x442fd0
};

extern Setting fSkillUseCurve20a8ca0;
extern Setting fXPPerSkillRank20a8ce8;
extern Setting sSkillIncreased20acdc8;

// How good the player is at each skill.
class PlayerSkills
{
public:
    struct SkillData
    {
        float level;           // 0
        float xp;              // 4
        float levelThreshold;  // 8
    };

    struct Data
    {
        float         xp;                   // 000
        float         levelThreshold;       // 004
        SkillData     skills[18];           // 008
        std::uint32_t legendaryLevels[18];  // 0E0
    };

    void Function78dcb0(ActorValue a_skill, float a_points, TESForm* a_source, std::uint32_t a_kind, bool a_scale, bool a_silent);  // compared: 0x78dcb0
    void Function78e0a0(ActorValue a_skill, std::uint32_t a_count);  // compared: 0x78e0a0

private:
    static bool          IsSkill(ActorValue a_value) { return a_value >= ActorValue::kOneHanded && a_value <= ActorValue::kEnchanting; }
    static std::uint32_t SkillIndex(ActorValue a_value) { return static_cast<std::uint32_t>(a_value) - static_cast<std::uint32_t>(ActorValue::kOneHanded); }

    Data* data;  // 0
};
constexpr float kMaxSkill = 100.0f;
static_assert(sizeof(PlayerSkills::Data) == 0x128, "PlayerSkills::Data size");
