// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, except GetTopicInfoForPlayerGreeting, which follows a merged unit; names as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_e_o2.cpp:586
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::GetTopicInfoForPlayerGreeting follows Character::Function2e01b0 of the merged skyrim_shared/actors/Character_2e01b0.cpp; the cited sibling body has the same outline
// BGSDialogueBranch, BGSDialogueBranch::startingTopic, BGSStoryTeller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager, MenuTopicManager::BeginDialogueWithPlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryTeller::GetRunningQuestTopicInfo, DIALOGUE_TYPE, DIALOGUE_TYPE_MISC, aeType (a_type here), aeSubtype (a_subtype here), apSpeaker (a_speaker here), apTarget (a_target here), apBranch (a_branch here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MenuTopicManager::Function5f0250: GUESS(low); named by address
// g_storyTeller21a36e8, g_menuTopicManager31df408: GUESS(low); the names other merged units give these globals
// g_fAIInDialogueModewithPlayerTimer: OBSERVED; the name string of the setting record at 0x20a0308
// kEndedSign, a_startTopic, a_reference, a_unk03, a_info, a_unk5, unk20: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_24ebc0.h"
#include "HandleManager18ff80_18ff80.h"
#include "TESObjectREFR_2f60c0.h"

enum DIALOGUE_TYPE : std::uint32_t
{
    DIALOGUE_TYPE_MISC = 7
};

class BGSDialogueBranch : public TESForm
{
public:
    std::uint64_t unk20[2];       // 20
    TESTopic*     startingTopic;  // 30
};
static_assert(offsetof(BGSDialogueBranch, startingTopic) == 0x30, "BGSDialogueBranch::startingTopic offset");

// Partial view: only the call the unit makes, without the bases.
class BGSStoryTeller
{
public:
    TESTopicInfo* GetRunningQuestTopicInfo(DIALOGUE_TYPE a_type, DIALOGUE_DATA::Subtype a_subtype, TESObjectREFR* a_speaker, TESObjectREFR* a_target, TESTopic* a_startTopic, BGSDialogueBranch* a_branch);  // callee at 0x53bdd0
};

// Partial view: only the calls the unit makes, without the bases.
class MenuTopicManager
{
public:
    BGSDialogueBranch* Function5f0250(TESObjectREFR* a_reference);  // callee at 0x5f0250

    bool BeginDialogueWithPlayer(TESObjectREFR* a_reference, bool a_unk03, TESTopicInfo* a_info, bool a_unk5);  // callee at 0x5ef4c0
};

extern BGSStoryTeller*   g_storyTeller21a36e8;                // data at 0x21a36e8
extern MenuTopicManager* g_menuTopicManager31df408;           // data at 0x31df408
extern Setting           g_fAIInDialogueModewithPlayerTimer;  // data at 0x20a0308

inline TESTopicInfo* TESObjectREFR::GetTopicInfoForPlayerGreeting()
{
    TESTopicInfo*      result = nullptr;
    BGSDialogueBranch* branch = GetExclusiveBranch();
    if (!branch) {
        branch = g_menuTopicManager31df408->Function5f0250(this);
    }
    if (!branch) {
        result = g_storyTeller21a36e8->GetRunningQuestTopicInfo(DIALOGUE_TYPE_MISC, DIALOGUE_DATA::Subtype::kHello, this, g_player3230778, nullptr, nullptr);
    } else {
        bool      found = false;
        TESTopic* topic = branch->startingTopic;
        if (topic) {
            result = topic->GetMatchingInfo(found, this, g_player3230778, false, nullptr, nullptr);
        }
    }
    return result;
}
