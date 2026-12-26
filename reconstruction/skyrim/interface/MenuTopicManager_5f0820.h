// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager::SkipText, MenuTopicManager::AdvanceCurrentResponse: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager, MenuTopicManager::Dialogue, Dialogue::parentTopicInfo, Dialogue::currentResponse, MenuTopicManager::rootTopicInfo, MenuTopicManager::lastSelectedDialogue, MenuTopicManager::speaker, MenuTopicManager::isSayingGoodbye, MenuTopicManager::unkB3, MenuTopicManager::unkB4, MenuTopicManager::unkB5, MenuTopicManager::unkB6, MenuTopicManager::unkB7, MenuTopicManager::unkB8, MenuTopicManager::unkB9, MenuTopicManager::unkBA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo, TESTopicInfo::data, TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, TOPIC_INFO_DATA::timeUntilReset, kEndRunningScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraSayToTopicInfo, ExtraSayToTopicInfo::topic, ExtraSayToTopicInfo::voicePaused, TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::Function5f04b0, Function98e4e0, Function98e5a0, a_skipRest, a_show, TESTopicInfo::EndsRunningScene, unk*: GUESS(low)
// MenuOpenCloseEvent, PositionPlayerEvent: EXE_RTTI; event types only
// BSTEventSink: from bscore/BSTEventSink.h, labelled there
// FormType, TESForm, ExtraDataList, TESObjectREFR, Character: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class MenuOpenCloseEvent;
class TESTopic;
struct PositionPlayerEvent;

struct TOPIC_INFO_DATA
{
    enum : std::uint16_t
    {
        kEndRunningScene = 1 << 6
    };

    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};

// Partial view: a line or a set of lines an actor can say.
class TESTopicInfo : public TESForm
{
public:
    // Whether saying this ends the running scene.
    bool EndsRunningScene() const { return (data.flags & TOPIC_INFO_DATA::kEndRunningScene) != 0; }

    std::uint32_t   unk20[7];  // 20
    TOPIC_INFO_DATA data;      // 3C
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");

// Partial view: what a reference is saying at the moment.
class ExtraSayToTopicInfo : public BSExtraData
{
public:
    TESTopic*     topic;        // 10
    bool          voicePaused;  // 18
};
static_assert(offsetof(ExtraSayToTopicInfo, voicePaused) == 0x18, "ExtraSayToTopicInfo::voicePaused offset");

void Function98e4e0(bool a_show);  // callee at 0x98e4e0
void Function98e5a0();             // callee at 0x98e5a0

// Runs the talk between the player and a speaker. Partial view: the empty singleton base after the sinks is left out.
class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,  // 00
    public BSTEventSink<PositionPlayerEvent>  // 08
{
public:
    // Partial view: one topic the player can pick, with its responses.
    struct Dialogue
    {
        std::uint64_t                    unk00[6];         // 00
        TESTopicInfo*                    parentTopicInfo;  // 30
        std::uint64_t                    unk38;            // 38
        BSSimpleList<DialogueResponse*>* currentResponse;  // 40
    };

    void SkipText();                               // compared: 0x5f0820
    void AdvanceCurrentResponse(bool a_skipRest);  // callee at 0x5efdf0
    void Function5f04b0();                         // callee at 0x5f04b0

    std::uint64_t                  unk10[4];              // 10
    TESTopicInfo*                  rootTopicInfo;         // 30
    Dialogue*                      lastSelectedDialogue;  // 38
    std::uint64_t                  unk40[5];              // 40
    BSPointerHandle<TESObjectREFR> speaker;               // 68
    std::uint32_t                  unk6C[17];             // 6C
    bool                           unkB0;                 // B0
    bool                           unkB1;                 // B1
    bool                           isSayingGoodbye;       // B2
    bool                           unkB3;                 // B3
    bool                           unkB4;                 // B4
    bool                           unkB5;                 // B5
    bool                           unkB6;                 // B6
    bool                           unkB7;                 // B7
    bool                           unkB8;                 // B8
    bool                           unkB9;                 // B9
    bool                           unkBA;                 // BA
};
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "MenuTopicManager::speaker offset");
static_assert(offsetof(MenuTopicManager, unkBA) == 0xBA, "MenuTopicManager::unkBA offset");
