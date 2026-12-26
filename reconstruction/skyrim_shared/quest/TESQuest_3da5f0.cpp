// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the loops of TESQuest::Function3da5f0 follow ForEachTopicArray of the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1326
// visitor, functor, a_topic: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3da5f0 TESQuest::Function3da5f0
#include "TESQuest_3da5f0.h"

// Runs one function on every topic of the quest, unless the quest starts with the game.
void TESQuest::Function3da5f0()
{
    if (!StartsEnabled()) {
        const auto visitor = [](TESTopic* a_topic) {
            a_topic->DeleteInfos3ee170();
            return BSContainer::ForEachResult::kContinue;
        };
        const ForEachTopicFunctor<decltype(visitor)> functor = { visitor };
        for (int i = 0; i < kBranchedTotal; ++i) {
            branchedDialogue[i].ForEachImpl(functor);
        }
        for (int i = 0; i < kTotal - kBranchedTotal; ++i) {
            // NOTE: original: the functor asks whether there is a list, which an array of the quest always is.
            functor(&topics[i]);
        }
    }
}
