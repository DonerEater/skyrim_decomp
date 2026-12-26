// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: from declarations/TESForm.h, labelled there
// TESTopicInfo, TOPIC_INFO_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no table or caller names the owner, but the function lies among the topic info functions and does the reverse of the merged TESTopicInfo::Function3f2e60. The merged topic info headers do not declare the single flags.
// TESTopicInfo::parentTopic, TESTopicInfo::dataInfo, TESTopicInfo::infoIndex, TESTopicInfo::saidOnce, TESTopicInfo::data, TOPIC_INFO_DATA::timeUntilReset, TESTopic, kSaidOnce: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TOPIC_INFO_DATA::infoRefusal, TOPIC_INFO_DATA::IsRefusal: GUESS(low); after the flag kInfoRefusal of the library
// TESTopicInfo::Function3f2e30, TOPIC_INFO_DATA::unk00, TESTopicInfo::unk30, TESTopicInfo::unk3B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

class TESTopic;

// The flags and the reset time of a topic info.
struct TOPIC_INFO_DATA
{
    // Whether the info turns the speaker down.
    bool IsRefusal() const { return infoRefusal; }

    std::uint16_t unk00 : 4;        // 00, bits 0 to 3
    std::uint16_t infoRefusal : 1;  // 00, bit 4
    std::uint16_t timeUntilReset;   // 02
};
static_assert(sizeof(TOPIC_INFO_DATA) == 0x4, "TOPIC_INFO_DATA size");

class TESTopicInfo : public TESForm
{
public:
    void Function3f2e30();  // compared: 0x3f2e30

    TESTopic*       parentTopic;  // 20
    TESTopicInfo*   dataInfo;     // 28
    std::uint64_t   unk30;        // 30
    std::uint16_t   infoIndex;    // 38
    bool            saidOnce;     // 3A
    std::uint8_t    unk3B;        // 3B
    TOPIC_INFO_DATA data;         // 3C
};
static_assert(offsetof(TESTopicInfo, saidOnce) == 0x3A, "TESTopicInfo::saidOnce offset");
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");
