// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::GetAllMatchingInfos and ForEachTopicFunctor::operator() from the cited sibling files (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:955
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ForEachTopicFunctor, rFunctor, apTopics, arMatcher: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "TESQuest_189950.h"

// Hands each topic of a list to another functor.
template <class T>
class ForEachTopicFunctor
{
public:
    // Passes the topics on, if there is a list.
    void operator()(const BSTArray<TESTopic*>* apTopics) const
    {
        if (apTopics) {
            apTopics->ForEach(rFunctor);
        }
    }

    T& rFunctor;  // 00
};
