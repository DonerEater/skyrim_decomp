// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; sibling symbol map; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; declarations follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DeleteAllItems, after DeleteAllItems3daf90 of the merged unit skyrim_shared/quest/TESQuest_3daf90.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/dialogue/menutopic.cpp:404
// MenuTopicManager, selectedResponseNode, dialogueList, unk28, rootTopicInfo, lastSelectedDialogue, criticalSection, speaker, lastSpeaker, currentTopicInfo, lastTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::blockingBranches, MenuTopicManager::topLevelBranches, MenuTopicManager::isGreetingPlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::menuOpen, forceGoodbye, shutMenu, rumorTopicAdded, waitingToAdvance, advanceRequested, skipHeadResponse: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::ClearTopicList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MenuTopicManager::Dialogue, topicText, unk10, unk11, unk12, unk13, unk14, responses, parentQuest, parentTopicInfo, currentResponse, unk48, neverSaid, unk4A, unk4C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueResponse, DialogueResponse::text, animFaceArchType, percent, voice, speakerIdle, listenIdle, voiceSound, useEmotion, soundLip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString, TESQuest, TESTopic, TESTopicInfo, TESIdleForm, BGSSoundDescriptorForm, BGSDialogueBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeleteAllItems: GUESS(low); after DeleteAllItems3daf90 of the merged unit skyrim_shared/quest/TESQuest_3daf90.h
// MenuOpenCloseEvent, PositionPlayerEvent: EXE_RTTI; partial views, the bases of the manager
// parentTopic: GUESS(low); the community header has that name for the member at 38
// a_list, a_clearGreeting, unk16, unk38, BSString::data, BSString::size, BSString::capacity: GUESS(low)
// BSCriticalSection, BSFixedString, BSSimpleList, BSTArray, BSTEventSink: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSSimpleList_183090.h"
#include "../../bscore/BSTArray_3ac6e0.h"
#include "../../bscore/BSTEventSink.h"

class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// Deletes every element of a list and its nodes.
template <class T>
inline void DeleteAllItems(BSSimpleList<T*>* a_list)
{
    while (a_list && !a_list->IsEmpty()) {
        delete a_list->GetItem();
        a_list->RemoveHead(nullptr, nullptr);
    }
}

class BGSDialogueBranch;
class BGSSoundDescriptorForm;
class TESIdleForm;
class TESQuest;
class TESTopic;
class TESTopicInfo;

// One line that a speaker says.
class DialogueResponse
{
public:
    BSString                text;              // 00
    std::uint32_t           animFaceArchType;  // 10
    std::uint16_t           percent;           // 14
    std::uint16_t           unk16;             // 16
    BSFixedString           voice;             // 18
    TESIdleForm*            speakerIdle;       // 20
    TESIdleForm*            listenIdle;        // 28
    BGSSoundDescriptorForm* voiceSound;        // 30
    bool                    useEmotion;        // 38
    bool                    soundLip;          // 39
};
static_assert(sizeof(DialogueResponse) == 0x40, "DialogueResponse size");

class MenuOpenCloseEvent;
struct PositionPlayerEvent;

// The empty singleton base is left out.
class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,  // 00
    public BSTEventSink<PositionPlayerEvent>  // 08
{
public:
    struct Dialogue
    {
        // guess: a set flag means that the lines belong to somebody else.
        ~Dialogue()
        {
            if (!unk48) {
                DeleteAllItems(&responses);
            }
        }

        BSString                         topicText;        // 00
        bool                             unk10;            // 10
        bool                             unk11;            // 11
        bool                             unk12;            // 12
        std::uint8_t                     unk13;            // 13
        std::uint32_t                    unk14;            // 14
        BSSimpleList<DialogueResponse*>  responses;        // 18
        TESQuest*                        parentQuest;      // 28
        TESTopicInfo*                    parentTopicInfo;  // 30
        TESTopic*                        unk38;            // 38; parentTopic in CommonLibSSE-NG
        BSSimpleList<DialogueResponse*>* currentResponse;  // 40
        bool                             unk48;            // 48
        bool                             neverSaid;        // 49
        std::uint16_t                    unk4A;            // 4A
        std::uint32_t                    unk4C;            // 4C
        TESTopic*                        parentTopic;      // 50; named as in the merged MenuTopicManager_5ee620.h and MenuTopicManager_5f0ec0.h
    };
    static_assert(sizeof(Dialogue) == 0x58, "Dialogue size");

    void ClearTopicList(BSSimpleList<Dialogue*>* a_list, bool a_clearGreeting);  // compared: 0x5eec80

    std::uint64_t                unk10;                 // 10
    BSSimpleList<Dialogue*>*     selectedResponseNode;  // 18
    BSSimpleList<Dialogue*>*     dialogueList;          // 20
    std::uint64_t                unk28;                 // 28
    TESTopicInfo*                rootTopicInfo;         // 30
    Dialogue*                    lastSelectedDialogue;  // 38
    BSCriticalSection            criticalSection;       // 40
    std::uint32_t                speaker;               // 68
    std::uint32_t                lastSpeaker;           // 6C
    TESTopicInfo*                currentTopicInfo;      // 70
    TESTopicInfo*                lastTopicInfo;         // 78
    BSTArray<BGSDialogueBranch*> blockingBranches;      // 80
    BSTArray<BGSDialogueBranch*> topLevelBranches;      // 98
    bool                         isGreetingPlayer;      // B0
    bool                         menuOpen;              // B1
    bool                         forceGoodbye;          // B2
    bool                         shutMenu;              // B3
    bool                         rumorTopicAdded;       // B4
    bool                         waitingToAdvance;      // B5
    bool                         advanceRequested;      // B6
    bool                         skipHeadResponse;      // B7
};
static_assert(offsetof(MenuTopicManager, criticalSection) == 0x40, "MenuTopicManager::criticalSection offset");
static_assert(offsetof(MenuTopicManager, rumorTopicAdded) == 0xB4, "MenuTopicManager::rumorTopicAdded offset");
