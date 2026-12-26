// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: BGSStoryTeller::~BGSStoryTeller is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_8_f4.cpp:99
// Adapted bodies: BGSStoryTeller::~BGSStoryTeller from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_8_f4.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryTeller, BSTSingletonSDM, BSTEventSink, TESQuestStageItemDoneEvent: EXE_RTTI
// BGSStoryTeller::queuedStartQuests, BGSStoryTeller::runningQuests, BGSStoryTeller::queuedStopQuests, BGSStoryTeller::infoClearQuests, BGSStoryTeller::helloTopicQuests, BGSStoryTeller::greetingTopicQuests, BGSStoryTeller::startUpQuestsInitialized, BGSStoryTeller::questStageWaitMap, BSTEventSink::ProcessEvent, BSTEventSource, ScriptEventSourceHolder, ScriptEventSourceHolder::GetSingleton, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDM::~BSTSingletonSDM: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray: from bscore/BSTArray.h, labelled there
// ScriptEventSourceHolder::questStageItemDone, BSTEventSource::RemoveEventSink_53dfa0, QuestStageWaitMap, QuestStageWaitMap::Clear_53c880, QuestStageWaitTable, QuestStageWaitTable::KillTable_53cea0, g_storyTeller_21a36e8, unk00, unk000: GUESS(low); local names after what the code does
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

class BGSStoryTeller;
class TESQuest;
struct TESQuestStageItemDoneEvent;

template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}      // 00
    virtual void ProcessEvent();  // 01
};

// Sends one kind of script event to its sinks.
template <class T>
class BSTEventSource
{
public:
    void RemoveEventSink_53dfa0(BSTEventSink<T>* a_sink);  // callee at 0x53dfa0, declared only

    std::uint8_t unk00[0x58];  // 00
};

class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();  // callee at 0x1da8f0, declared only

    std::uint8_t                               unk000[0xAA8];         // 000
    BSTEventSource<TESQuestStageItemDoneEvent> questStageItemDone;  // AA8
};
static_assert(offsetof(ScriptEventSourceHolder, questStageItemDone) == 0xAA8, "ScriptEventSourceHolder::questStageItemDone offset");

extern BGSStoryTeller* g_storyTeller_21a36e8;  // data at 0x21a36e8

// Holds the address of the one story teller, and clears it when the story teller goes.
template <class T>
class BSTSingletonSDM
{
public:
    ~BSTSingletonSDM() { g_storyTeller_21a36e8 = nullptr; }

    std::uint8_t unk00;  // 00
};

// The entries of the map below.
class QuestStageWaitTable
{
public:
    ~QuestStageWaitTable() { KillTable_53cea0(); }

    // noexcept: the merged definition of this function in bsscript/Key53cea0.cpp declares it so.
    void KillTable_53cea0() noexcept;  // callee at 0x53cea0, declared only

    std::uint8_t unk00[0x28];  // 00
};

// The quest stages that the story teller waits for, by quest.
class QuestStageWaitMap
{
public:
    void Clear_53c880(bool a_freeEntries);  // callee at 0x53c880, declared only

    std::uint64_t       unk00;  // 00
    QuestStageWaitTable table;  // 08
};
static_assert(sizeof(QuestStageWaitMap) == 0x30, "QuestStageWaitMap size");

class BGSStoryTeller : public BSTSingletonSDM<BGSStoryTeller>, public BSTEventSink<TESQuestStageItemDoneEvent>
{
public:
    ~BGSStoryTeller() override;  // 00; compared: 0x53a0c0

    BSTArray<TESQuest*> queuedStartQuests;         // 10
    BSTArray<TESQuest*> runningQuests;             // 28
    BSTArray<TESQuest*> queuedStopQuests;          // 40
    BSTArray<TESQuest*> infoClearQuests;           // 58
    BSTArray<TESQuest*> helloTopicQuests;          // 70
    BSTArray<TESQuest*> greetingTopicQuests;       // 88
    bool                startUpQuestsInitialized;  // A0
    QuestStageWaitMap   questStageWaitMap;         // A8
};
static_assert(offsetof(BGSStoryTeller, queuedStartQuests) == 0x10, "BGSStoryTeller::queuedStartQuests offset");
static_assert(offsetof(BGSStoryTeller, questStageWaitMap) == 0xA8, "BGSStoryTeller::questStageWaitMap offset");
static_assert(sizeof(BGSStoryTeller) == 0xD8, "BGSStoryTeller size");
