// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the layout follows the pinned image listing; RemoveAll of the list follows the merged bscore/BSSimpleList_17b860.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x186c10 ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay
// CI hash: 0x186c10 ??0ExtraSayTopicInfoOnceADay@@QEAA@PEAUSayOnceTopicInfos@@@Z
// Adapted bodies: ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:427 (CC0-1.0)
#include "ExtraSayTopicInfoOnceADay_186c10.h"

// Makes the list and puts the given topic info in it.
ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay(SayOnceTopicInfos* a_topicInfo)
{
    saidOnceTopicInfos = new BSSimpleList<SayOnceTopicInfos*>();
    saidOnceTopicInfos->AddHead(a_topicInfo);
}
