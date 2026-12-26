// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::AddTopic and TESTopic::GetDialogueType from the cited sibling file (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:326
// TESQuest, TESTopic, DIALOGUE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// topicFlags, type, subtype, TESTopic::data, priorityAndJournalIndex, ownerBranch, ownerQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// apTopic, GetDialogueType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DialogueSubtypeInfo, eType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_dialogueSubtypeTable209ce50: GUESS(low); after the table name of the merged unit skyrim/interface/MenuTopicManager_5ee620.h, whose view starts eight bytes later
// unk00, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "TESQuest_189950.h"

struct DIALOGUE_DATA
{
    std::uint8_t  topicFlags;  // 00
    std::uint8_t  type;        // 01
    std::uint16_t subtype;     // 02
};

// What the game knows about one dialogue subtype.
struct DialogueSubtypeInfo
{
    std::uint64_t unk00;     // 00
    DIALOGUE_TYPE eType;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(DialogueSubtypeInfo) == 0x28, "DialogueSubtypeInfo size");

extern DialogueSubtypeInfo g_dialogueSubtypeTable209ce50[];  // data at 0x209ce50

// Partial view of a dialogue topic.
class TESTopic : public TESForm, public TESFullName
{
public:
    // The kind of dialogue the topic's subtype belongs to.
    DIALOGUE_TYPE GetDialogueType() const { return g_dialogueSubtypeTable209ce50[data.subtype].eType; }

    DIALOGUE_DATA      data;                     // 30
    std::uint32_t      priorityAndJournalIndex;  // 34
    BGSDialogueBranch* ownerBranch;              // 38
    TESQuest*          ownerQuest;               // 40
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");
