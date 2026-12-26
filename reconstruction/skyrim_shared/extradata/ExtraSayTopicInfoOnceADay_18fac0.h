// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing; the sources bscore/BSSimpleList.h names).
// Code origin: adapted from the Fallout 4 decompilation through the merged ExtraSayTopicInfoOnceADay_186d10.cpp; the classes are those of the merged ExtraSayTopicInfoOnceADay_186c10.h, on the shared list template
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_f4.cpp:89
// Adapted bodies: ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_f4.cpp:89 (CC0-1.0), through the merged ExtraSayTopicInfoOnceADay_186d10.cpp
// SayOnceTopicInfos, ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay, TESTopicInfo, BSExtraData, next, info, dateStamp, hourStamp, saidOnceTopicInfos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay: GUESS(low) STANDIN; without an argument, only so that the compiler writes the class's virtual table
// The classes are declared again: the list of the merged ExtraSayTopicInfoOnceADay_186c10.h has no callback in RemoveHead. guess: the original list has one, as that of bscore/BSSimpleList.h does.
// infos: GUESS(low)
// BSSimpleList: from bscore/BSSimpleList.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList.h"

class TESTopicInfo;

// A topic info that was said and the time it was said at.
struct SayOnceTopicInfos
{
    TESTopicInfo* info;       // 00
    std::int32_t  dateStamp;  // 08
    float         hourStamp;  // 0C
};
static_assert(sizeof(SayOnceTopicInfos) == 0x10, "SayOnceTopicInfos size");

class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The topic infos an actor says only once a day and has already said.
class ExtraSayTopicInfoOnceADay : public BSExtraData
{
public:
    ExtraSayTopicInfoOnceADay();

    // Deletes every topic info of the list and then the list itself.
    ~ExtraSayTopicInfoOnceADay() override  // compared: 0x18fac0, the deleting form
    {
        BSSimpleList<SayOnceTopicInfos*>* infos = saidOnceTopicInfos;
        while (infos && infos->m_item) {
            SayOnceTopicInfos* info = infos->m_item;
            infos->RemoveHead();
            delete info;
        }
        delete saidOnceTopicInfos;
    }

    BSSimpleList<SayOnceTopicInfos*>* saidOnceTopicInfos;  // 10
};
static_assert(sizeof(ExtraSayTopicInfoOnceADay) == 0x18, "ExtraSayTopicInfoOnceADay size");
static_assert(offsetof(ExtraSayTopicInfoOnceADay, saidOnceTopicInfos) == 0x10, "ExtraSayTopicInfoOnceADay::saidOnceTopicInfos offset");
