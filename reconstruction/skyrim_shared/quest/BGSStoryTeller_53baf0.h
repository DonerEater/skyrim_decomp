// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names; sibling sources and Fallout 4 PDB hints through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryTeller, BGSStoryTeller::BeginStartUpQuest: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BGSStoryTeller::ProcessEvent, BSEventNotifyControl, a_event, a_quest, TESQuestStageItemDoneEvent, BSTEventSource, a_eventSource, BGSStoryTeller::startUpQuestsInitialized, BGSStoryTeller::questStageWaitMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryTeller::Function53baf0, BGSStoryTeller::Function53bcf0, BGSStoryTeller::EnqueueStoryEvent, BGSStoryTeller::Function539830, BGSStoryTeller::Function53c0c0, a_questID, a_stage, a_item: GUESS(low)
// BGSStoryTeller::queuedStartQuests, BGSStoryTeller::runningQuests, BGSStoryTeller::queuedStopQuests, BGSStoryTeller::infoClearQuests, BGSStoryTeller::helloTopicQuests, BGSStoryTeller::greetingTopicQuests: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first two hold whole story events here, not quest pointers
// QuestStageWaitMap53baf0, Function53c880, capacity, freeCount, freeIndex, sentinel, entries, kStoryMemoryContext, g_storyTeller, g_storyManager, a_freeStorage, a_storyEvent, unk*: GUESS(low) STANDIN
// BGSStoryEvent: declared in BGSStoryEvent_532790.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "BGSStoryEvent_532790.h"

class BGSStoryManager;
class TESQuest;
struct TESQuestStageItemDoneEvent;

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : int
{
    kContinue = 0,
    kStop = 1
};

// The hash table of quest stages that somebody waits for.
class QuestStageWaitMap53baf0
{
public:
    // Deletes the values of the table; also gives its storage back when a_freeStorage is set.
    void Function53c880(bool a_freeStorage);  // callee at 0x53c880

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIndex;  // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(sizeof(QuestStageWaitMap53baf0) == 0x30, "QuestStageWaitMap53baf0 size");

// Starts and stops quests for the story events that were reported.
// RULE-EXCEPTION: R1, BGSStoryTeller.h has the class with quest pointers in the first two arrays; the functions here clear them as arrays
// of story events.
class BGSStoryTeller
{
public:
    virtual ~BGSStoryTeller();  // 00
    virtual BSEventNotifyControl ProcessEvent(const TESQuestStageItemDoneEvent* a_event, BSTEventSource<TESQuestStageItemDoneEvent>* a_eventSource);  // 01

    // Forgets all waiting events and quests and reverts the story manager.
    void Function53baf0();  // compared: 0x53baf0
    // Starts the quests that are marked to start by themselves.
    void Function53bcf0();  // compared: 0x53bcf0

    void EnqueueStoryEvent(const BGSStoryEvent* a_storyEvent);  // callee at 0x53a2a0
    bool Function539830(const TESQuest* a_quest) const;    // callee at 0x539830
    void BeginStartUpQuest(TESQuest* a_quest);             // callee at 0x53aa50
    void Function53c0c0(std::uint32_t a_questID, std::uint16_t a_stage, std::uint8_t a_item);  // callee at 0x53c0c0

    std::uint64_t           unk08;                     // 08
    BSTArray<BGSStoryEvent> queuedStartQuests;         // 10
    BSTArray<BGSStoryEvent> runningQuests;             // 28
    BSTArray<TESQuest*>     queuedStopQuests;          // 40
    BSTArray<TESQuest*>     infoClearQuests;           // 58
    BSTArray<TESQuest*>     helloTopicQuests;          // 70
    BSTArray<TESQuest*>     greetingTopicQuests;       // 88
    bool                    startUpQuestsInitialized;  // A0
    QuestStageWaitMap53baf0 questStageWaitMap;         // A8
};
static_assert(offsetof(BGSStoryTeller, queuedStartQuests) == 0x10, "BGSStoryTeller::queuedStartQuests offset");
static_assert(offsetof(BGSStoryTeller, startUpQuestsInitialized) == 0xA0, "BGSStoryTeller::startUpQuestsInitialized offset");
static_assert(offsetof(BGSStoryTeller, questStageWaitMap) == 0xA8, "BGSStoryTeller::questStageWaitMap offset");
static_assert(sizeof(BGSStoryTeller) == 0xD8, "BGSStoryTeller size");

// The memory context that the story classes work in.
constexpr std::uint32_t kStoryMemoryContext = 0x6F;

extern BGSStoryTeller*  g_storyTeller;   // data at 0x21a36e8
extern BGSStoryManager* g_storyManager;  // data at 0x21a3700
