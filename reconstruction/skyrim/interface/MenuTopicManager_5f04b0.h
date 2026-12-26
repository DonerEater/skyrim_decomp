// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the image's run-time type information and class tables; sibling sources).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/dialogue/menutopic.cpp:444 (read before drafting: the step from a chosen topic to the next list; another structure, nothing was adapted from it; CC0-1.0)
// MenuTopicManager, MenuTopicManager::selectedResponseNode, MenuTopicManager::dialogueList, MenuTopicManager::unk28, MenuTopicManager::rootTopicInfo, MenuTopicManager::lastSelectedDialogue, MenuTopicManager::criticalSection, MenuTopicManager::speaker, MenuTopicManager::lastSpeaker, MenuTopicManager::currentTopicInfo, MenuTopicManager::lastTopicInfo, MenuTopicManager::isGreetingPlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Dialogue, Dialogue::topicText, Dialogue::unk10, Dialogue::unk11, Dialogue::unk12, Dialogue::unk13, Dialogue::unk14, Dialogue::responses, Dialogue::parentQuest, Dialogue::parentTopicInfo, Dialogue::currentResponse, Dialogue::unk48, Dialogue::neverSaid, Dialogue::unk4A, Dialogue::unk4C, DialogueResponse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDialogueBranch, BGSDialogueBranch::flags, BGSDialogueBranch::quest, BGSDialogueBranch::startingTopic, TESQuest, TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo, TESTopicInfo::parentTopic, TESTopicInfo::dataInfo, TESTopicInfo::objConditions, TESTopicInfo::infoIndex, TESTopicInfo::saidOnce, TESTopicInfo::favorLevel, TESTopicInfo::data, TESTopicInfo::fileOffset, TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, TOPIC_INFO_DATA::timeUntilReset, TESConditionItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::StartGreeting: CRASHLOGGER_PDB(59818@2026.10.24); the function adds one topic to the list
// MenuTopicManager::Function5f04b0, MenuTopicManager::Function5eec80, MenuTopicManager::Function5eee10, MenuTopicManager::EnterAnswer, TESTopicInfo::Function3f4a40, TESTopicInfo::GetMappedTopic, TESTopicInfo::IsFlag100Set, kFlag100Bit, g_topicMap209df08, g_buildingTopics3211af8, SpeakerPointer: GUESS(low)
// TopicMap209df08, Entry, key, topicForm, _data, _size, _capacity, TopicMap209df08::unk00, TopicMap209df08::unk08, TopicMap209df08::capacity, TopicMap209df08::freeCount, TopicMap209df08::unk14, TopicMap209df08::sentinel, TopicMap209df08::unk20, TopicMap209df08::entries, TopicMap209df08::Find, TopicMap209df08::Lookup: GUESS(low); the layout and the member names of the merged bscore/BSTHashMap4b6800.h
// a_list, a_dialogue, a_unkFlag, a_topic, a_parentTopic, a_unk08, a_unk10, a_key, a_value, hash, entry, topic, selected, previousTopic, nextTopics, node, speakerRef, mapped, flagged, added, MenuTopicManager::unk10, MenuTopicManager::unk80, Dialogue::unk4B, Dialogue::unk38, Dialogue::parentTopic: GUESS(low)
// BGSDialogueBranch::unk24, TESTopicInfo::unk44, BSString::unk0C: GUESS(low); filler words, called pad there in the community headers
// Adapted bodies: none
// TESObjectREFR, TESForm, BSTEventSink, BSTSingletonSDM: from bsscript/Actor_6c5220.h; BSSimpleList: from skyrim_shared/inventory/InventoryEntryData_2284d0.h; labelled there
// CRC32Calculator with SizeOf64, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTScatterTable.h"
#include "bsscript/Actor_6c5220.h"
#include "skyrim_shared/inventory/InventoryEntryData_2284d0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class DialogueResponse;
class TESConditionItem;
class TESQuest;
class TESTopic;

// Holds the reference a handle names; the image looks it up through 0x17ebe0.
using SpeakerPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct BSString
{
    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

struct TOPIC_INFO_DATA
{
    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};

// One answer to a topic.
class TESTopicInfo : public TESForm
{
public:
    // The topics the player can go on with, or null. The merged skyrim_shared/forms/Owner3f4a40.h has the body.
    BSSimpleList<TESTopic*>* Function3f4a40() const;  // callee at 0x3f4a40

    // The topic the global table has for this answer, or null.
    TESTopic* GetMappedTopic() const;

    bool IsFlag100Set() const { return ((data.flags >> kFlag100Bit) & 1) != 0; }

    static constexpr std::uint32_t kFlag100Bit = 8;

    TESTopic*         parentTopic;    // 20
    TESTopicInfo*     dataInfo;       // 28
    TESConditionItem* objConditions;  // 30
    std::uint16_t     infoIndex;      // 38
    bool              saidOnce;       // 3A
    std::uint8_t      favorLevel;     // 3B
    TOPIC_INFO_DATA   data;           // 3C
    std::uint32_t     fileOffset;     // 40
    std::uint32_t     unk44;          // 44
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");
static_assert(sizeof(TESTopicInfo) == 0x48, "TESTopicInfo size");

// Partial view: the type at the end is left out.
class BGSDialogueBranch : public TESForm
{
public:
    std::uint32_t flags;          // 20
    std::uint32_t unk24;          // 24
    TESQuest*     quest;          // 28
    TESTopic*     startingTopic;  // 30
};
static_assert(offsetof(BGSDialogueBranch, startingTopic) == 0x30, "BGSDialogueBranch::startingTopic offset");

// A hash map from an answer to a topic. Colliding entries are chained; the last entry of a chain points to the sentinel, and a
// free entry has no next one.
class TopicMap209df08
{
public:
    struct Entry
    {
        const TESTopicInfo* key;        // 00
        TESTopic*           topicForm;  // 08
        Entry*              next;       // 10
    };
    static_assert(sizeof(Entry) == 0x18, "TopicMap209df08 entry size");

    // The entry of a key, or null.
    const Entry* Find(const TESTopicInfo* a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    // Copies the value of a key; tells whether the key is there.
    bool Lookup(const TESTopicInfo* a_key, TESTopic*& a_value) const
    {
        if (const Entry* const entry = Find(a_key)) {
            a_value = entry->topicForm;
            return true;
        }
        return false;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t unk14;      // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(TopicMap209df08) == 0x30, "TopicMap209df08 size");

extern TopicMap209df08 g_topicMap209df08;  // data at 0x209df08
extern bool            g_buildingTopics3211af8;  // data at 0x3211af8, set while the list is filled

inline TESTopic* TESTopicInfo::GetMappedTopic() const
{
    TESTopic* topic = nullptr;
    g_topicMap209df08.Lookup(this, topic);
    return topic;
}

// Partial view: the members after the greeting flag are left out.
class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,   // 00
    public BSTEventSink<PositionPlayerEvent>,  // 08
    public BSTSingletonSDM<MenuTopicManager, BSTSingletonSDMOpStaticBuffer>  // 10
{
public:
    // One line the player can choose.
    struct Dialogue
    {
        BSString                               topicText;        // 00
        bool                                   unk10;            // 10
        bool                                   unk11;            // 11
        bool                                   unk12;            // 12
        std::uint8_t                           unk13;            // 13
        std::uint32_t                          unk14;            // 14
        BSSimpleList<DialogueResponse*>        responses;        // 18
        TESQuest*                              parentQuest;      // 28
        TESTopicInfo*                          parentTopicInfo;  // 30
        TESTopic*                              unk38;            // 38; the same topic, parentTopic in CommonLibSSE-NG
        BSSimpleList<DialogueResponse*>*       currentResponse;  // 40
        bool                                   unk48;            // 48
        bool                                   neverSaid;        // 49
        bool                                   unk4A;            // 4A; set for the topic the table has for an answer with flag 0x100
        std::uint8_t                           unk4B;            // 4B
        std::uint32_t                          unk4C;            // 4C
        TESTopic*                              parentTopic;      // 50; named as in the merged MenuTopicManager_5ee620.h and MenuTopicManager_5f0ec0.h
    };
    static_assert(sizeof(Dialogue) == 0x58, "Dialogue size");

    // Goes on from the chosen line: fills the list with the topics its answer leads to.
    void Function5f04b0();  // compared: 0x5f04b0

    // Makes the answer of a line the current one and returns the topics it leads to. A line without unk10 has neither.
    BSSimpleList<TESTopic*>* EnterAnswer(const Dialogue* a_dialogue)
    {
        if (a_dialogue->unk10) {
            rootTopicInfo = a_dialogue->parentTopicInfo;
            return a_dialogue->parentTopicInfo->Function3f4a40();
        }
        rootTopicInfo = nullptr;
        return nullptr;
    }

    void      Function5eec80(BSSimpleList<Dialogue*>* a_list, bool a_unkFlag);                 // callee at 0x5eec80; guess: empties the list
    Dialogue* StartGreeting(TESTopic* a_topic, TESTopic* a_parentTopic, void* a_unk10);        // callee at 0x5f1560
    void      Function5eee10(void* a_unk08, void* a_unk10);                                    // callee at 0x5eee10; guess: lists the first topics

    std::uint64_t                  unk10;                 // 10
    BSSimpleList<Dialogue*>*       selectedResponseNode;  // 18
    BSSimpleList<Dialogue*>*       dialogueList;          // 20
    std::uint64_t                  unk28;                 // 28
    TESTopicInfo*                  rootTopicInfo;         // 30
    Dialogue*                      lastSelectedDialogue;  // 38
    std::uint64_t                  criticalSection[5];    // 40; an operating system critical section
    BSPointerHandle<TESObjectREFR> speaker;               // 68
    BSPointerHandle<TESObjectREFR> lastSpeaker;           // 6C
    TESTopicInfo*                  currentTopicInfo;      // 70
    TESTopicInfo*                  lastTopicInfo;         // 78
    std::uint64_t                  unk80[6];              // 80; two arrays of dialogue branches
    bool                           isGreetingPlayer;      // B0
};
static_assert(offsetof(MenuTopicManager, selectedResponseNode) == 0x18, "MenuTopicManager::selectedResponseNode offset");
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "MenuTopicManager::speaker offset");
static_assert(offsetof(MenuTopicManager, isGreetingPlayer) == 0xB0, "MenuTopicManager::isGreetingPlayer offset");
