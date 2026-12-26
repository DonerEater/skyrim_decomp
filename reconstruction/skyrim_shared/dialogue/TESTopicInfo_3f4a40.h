// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB layouts; the pinned image listing; the sources the included header names).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopicInfo: EXE_RTTI
// parentTopic, dataInfo, objConditions, infoIndex, saidOnce, favorLevel, TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, timeUntilReset, TESTopicInfo::data, fileOffset, TESTopic, TESTopicInfo::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo::unk48: GUESS(low); the merged deleting destructor at 0x3f45f0 and the CrashLogger layout both give the class 0x50 bytes, eight more than the community header
// TESTopicInfo::Function3f2f20, TESTopicInfo::Function3f4a40, InfoList, a_info, unk44: GUESS(low)
// TESForm: from skyrim_shared/forms/TESForm_3f2180.h; BSSimpleList: from bscore/BSSimpleList_3f31b0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3f31b0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class TESTopic;
class TESTopicInfo;

using InfoList = BSSimpleList<TESTopicInfo*>;

struct TOPIC_INFO_DATA
{
    std::uint16_t flags;           // 00
    std::uint16_t timeUntilReset;  // 02
};

// One answer of a dialogue topic.
class TESTopicInfo : public TESForm
{
public:
    void InitializeData() override;  // 04

    void Function3f2f20(TESTopicInfo* a_info);  // 0x3f2f20

    InfoList* Function3f4a40() const;  // callee at 0x3f4a40, the list kept for this info, or null

    TESTopic*       parentTopic;    // 20
    TESTopicInfo*   dataInfo;       // 28
    void*           objConditions;  // 30
    std::uint16_t   infoIndex;      // 38
    bool            saidOnce;       // 3A
    std::uint8_t    favorLevel;     // 3B
    TOPIC_INFO_DATA data;           // 3C
    std::uint32_t   fileOffset;     // 40
    std::uint32_t   unk44;          // 44
    std::uint64_t   unk48;          // 48
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");
static_assert(sizeof(TESTopicInfo) == 0x50, "TESTopicInfo size");
