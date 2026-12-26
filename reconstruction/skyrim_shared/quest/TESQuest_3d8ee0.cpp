// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; sibling symbol map; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:760
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:955
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d8ee0 TESQuest::GetAllMatchingInfos
// Adapted bodies: TESQuest::GetAllMatchingInfos follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESQuest_3d8ee0.h"

// Packs the question into a functor and hands it every topic that could answer.
bool TESQuest::GetAllMatchingInfos(DIALOGUE_TYPE a_type, DIALOGUE_SUBTYPE a_subtype, TESObjectREFR* a_speaker, TESObjectREFR* a_listener,
    BSTArray<TESTopicInfo*>* a_infos, bool a_checkConditions, TESTopic* a_topic, BGSDialogueBranch* a_branch)
{
    GetAllMatchingInfosFunctor functor;
    functor.infos = a_infos;
    functor.branch = a_branch;
    functor.checkConditions = a_checkConditions;
    functor.type = a_type;
    functor.subtype = a_subtype;
    functor.speaker = a_speaker->CreateRefHandle();
    functor.listener = a_listener->CreateRefHandle();
    functor.topic = a_topic;
    return GetAllMatchingInfos(functor);
}
