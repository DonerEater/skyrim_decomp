// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindTopic3db2e0, FindTopic3db2e0::Visit, isFound, soughtSubtype, soughtBranch, a_topic, unk00: GUESS(low) STANDIN; no table or caller names the class, and that it visits topics is a guess from the offsets
// TESTopic, DIALOGUE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESTopic::data, TESTopic::priorityAndJournalIndex, TESTopic::ownerBranch, DIALOGUE_DATA::topicFlags, DIALOGUE_DATA::type, DIALOGUE_DATA::subtype, BGSDialogueBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSContainer, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSDialogueBranch;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

struct DIALOGUE_DATA
{
    std::uint8_t  topicFlags;  // 0
    std::uint8_t  type;        // 1
    std::uint16_t subtype;     // 2
};
static_assert(sizeof(DIALOGUE_DATA) == 0x4, "DIALOGUE_DATA size");

class TESTopic
{
public:
    std::uint8_t       unk00[0x30];              // 00
    DIALOGUE_DATA      data;                     // 30
    std::uint32_t      priorityAndJournalIndex;  // 34
    BGSDialogueBranch* ownerBranch;              // 38
};
static_assert(offsetof(TESTopic, data) == 0x30, "topic data offset");
static_assert(offsetof(TESTopic, ownerBranch) == 0x38, "ownerBranch offset");

// Looks for a topic of one subtype, in one branch or in any.
class FindTopic3db2e0
{
public:
    // Notes a topic that fits; asks to stop once one was noted.
    BSContainer::ForEachResult Visit(const TESTopic* a_topic);  // compared: 0x3db2e0

    bool                     isFound;        // 00
    std::uint32_t            soughtSubtype;  // 04
    const BGSDialogueBranch* soughtBranch;   // 08
};
static_assert(offsetof(FindTopic3db2e0, soughtSubtype) == 0x4, "soughtSubtype offset");
static_assert(offsetof(FindTopic3db2e0, soughtBranch) == 0x8, "soughtBranch offset");
