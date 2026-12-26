// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::GetAllMatchingInfos from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:955
// pTopics, kFunctor, uiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d90a0 TESQuest::GetAllMatchingInfos
#include "TESQuest_3d90a0.h"

// Hands every topic of the wanted dialogue type, or of the wanted branch when there is one, to the matcher.
// Returns whether the matcher is done.
bool TESQuest::GetAllMatchingInfos(GetAllMatchingInfosFunctor& arMatcher)
{
    if (arMatcher.pBranch && arMatcher.eType < kBranchedTotal) {
        BSTArray<TESTopic*>* pTopics = nullptr;
        if (branchedDialogue[arMatcher.eType].GetAt(arMatcher.pBranch, pTopics) && pTopics) {
            pTopics->ForEach(arMatcher);
        }
    } else if (arMatcher.eType < kBranchedTotal) {
        const ForEachTopicFunctor<GetAllMatchingInfosFunctor> kFunctor = { arMatcher };
        branchedDialogue[arMatcher.eType].table.ForEachImpl(kFunctor);
    } else {
        const std::uint32_t uiIndex = arMatcher.eType - kBranchedTotal;
        topics[uiIndex].ForEach(arMatcher);
    }
    return arMatcher.bDone;
}
