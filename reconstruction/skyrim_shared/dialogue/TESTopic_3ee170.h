// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14061c240.cpp:49 (InsertTopicInfosAt; names only)
// TESTopic, TESTopic::data, priorityAndJournalIndex, ownerBranch, ownerQuest, topicInfos, numTopicInfos, firstFileOffset, formEditorID, DIALOGUE_DATA, topicFlags, type, subtype, BGSDialogueBranch, TESQuest, TESTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InsertTopicInfosAt, auiIndex, arInsertA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DeleteInfos3ee170: GUESS(low); the name of the merged unit skyrim_shared/dialogue/TESTopic_3ecd00.h
// TESForm, TESFullName: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESBoundObject_262530.h"

class BGSDialogueBranch;
class TESQuest;
class TESTopicInfo;

template <class T>
class BSScrapArray;

struct DIALOGUE_DATA
{
    std::uint8_t topicFlags;  // 0
    std::uint8_t type;        // 1
    std::uint16_t subtype;    // 2
};
static_assert(sizeof(DIALOGUE_DATA) == 0x4, "DIALOGUE_DATA size");

// A subject of talk and its lines.
class TESTopic : public TESForm, public TESFullName
{
public:
    void InsertTopicInfosAt(std::uint32_t auiIndex, BSScrapArray<TESTopicInfo*>& arInsertA);  // compared: 0x3f0420
    void DeleteInfos3ee170();                                                                  // callee at 0x3ee170

    DIALOGUE_DATA data;                     // 30
    std::uint32_t priorityAndJournalIndex;  // 34
    BGSDialogueBranch* ownerBranch;         // 38
    TESQuest* ownerQuest;                   // 40
    TESTopicInfo** topicInfos;              // 48
    std::uint32_t numTopicInfos;            // 50
    std::uint32_t firstFileOffset;          // 54
    const char* formEditorID;               // 58
};
static_assert(offsetof(TESTopic, topicInfos) == 0x48, "TESTopic::topicInfos offset");
static_assert(offsetof(TESTopic, numTopicInfos) == 0x50, "TESTopic::numTopicInfos offset");
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");
