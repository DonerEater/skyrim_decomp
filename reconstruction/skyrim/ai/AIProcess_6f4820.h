// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: declarations after the cited sibling and community headers; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_a_f4.cpp:149 AIProcess::QueueDialogueToSay (CC0-1.0)
// AIProcess, HighProcessData, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, Actor, TESObjectREFR, PlayerCharacter, TESTopic, TESTopicInfo, BGSDialogueBranch, DIALOGUE_TYPE, DIALOGUE_DATA, DIALOGUE_DATA::Subtype: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::QueueDialogueToSay, AIProcess::ProcessGreet, Actor::IsTalking, TESTopic::GetMatchingInfo, HighProcessData::dialogueQueue, QueuedDialogue, QueuedDialogue::type, QueuedDialogue::subtype, QueuedDialogue::topic, QueuedDialogue::info: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_player, kDialogueMemoryContext, HighProcessData::unk000, a_actor, a_type, a_subtype, a_topic, a_topicInfo, a_target, a_branch, a_forceSubtitle, a_stop, a_queue, a_sayCallback, a_dispositionFailure, a_speaker: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3aa130.h"
#include "bscore/MemoryManager.h"

class BGSDialogueBranch;
class TESTopicInfo;

enum class DIALOGUE_TYPE : std::uint32_t
{
};

struct DIALOGUE_DATA
{
    enum class Subtype : std::uint32_t
    {
    };
};

class TESObjectREFR
{
};

class Actor : public TESObjectREFR
{
public:
    bool IsTalking() const;  // compared callee: 0x6754b0
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player;  // data at 0x3230778

class TESTopic
{
public:
    // The line the speaker would say to the target now.
    TESTopicInfo* GetMatchingInfo(bool& a_dispositionFailure, TESObjectREFR* a_speaker, TESObjectREFR* a_target) const;  // compared callee: 0x3ef390
};

// One line an actor still has to say.
struct QueuedDialogue
{
    QueuedDialogue() : type(DIALOGUE_TYPE(0)), subtype(DIALOGUE_DATA::Subtype(0)), topic(nullptr), info(nullptr) {}

    // Queued lines come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    DIALOGUE_TYPE          type;     // 00
    DIALOGUE_DATA::Subtype subtype;  // 04
    TESTopic*              topic;    // 08
    TESTopicInfo*          info;     // 10
};
static_assert(sizeof(QueuedDialogue) == 0x18, "QueuedDialogue size");

struct HighProcessData
{
    std::uint8_t                                     unk000[0x240];  // 000
    BSTArray<QueuedDialogue*, BSTArrayHeapAllocator> dialogueQueue;  // 240
};
static_assert(offsetof(HighProcessData, dialogueQueue) == 0x240, "HighProcessData::dialogueQueue offset");

struct MiddleLowProcessData;
struct MiddleHighProcessData;

// The memory pool queued lines are made in.
constexpr std::uint32_t kDialogueMemoryContext = 0x75;

class AIProcess
{
public:
    // Says a line at once when the actor is silent, or keeps it for later.
    void QueueDialogueToSay(Actor* a_actor, DIALOGUE_TYPE a_type, DIALOGUE_DATA::Subtype a_subtype, TESTopic* a_topic);  // compared: 0x6f4820

    bool ProcessGreet(Actor* a_actor, TESTopic* a_topic, TESTopicInfo* a_topicInfo, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x6e9d90
    bool ProcessGreet(Actor* a_actor, DIALOGUE_TYPE a_type, DIALOGUE_DATA::Subtype a_subtype, TESObjectREFR* a_target, BGSDialogueBranch* a_branch, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x6f45c0

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData*       high;        // 10
};
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");
