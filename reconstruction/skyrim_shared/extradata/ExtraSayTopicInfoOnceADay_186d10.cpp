// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the order of work follows the pinned image listing; the classes come from ExtraSayTopicInfoOnceADay_186c10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x186d10 ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay
// CI hash: 0x186d10 ??1ExtraSayTopicInfoOnceADay@@UEAA@XZ
// Adapted bodies: ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_f4.cpp:89 (CC0-1.0)
// info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "ExtraSayTopicInfoOnceADay_186d10.h"

// Deletes every topic info of the list and then the list itself.
ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay()
{
    BSSimpleList<SayOnceTopicInfos*>* infos = saidOnceTopicInfos;
    while (infos && infos->m_item) {
        SayOnceTopicInfos* info = infos->m_item;
        infos->RemoveHead();
        delete info;
    }
    delete saidOnceTopicInfos;
}
