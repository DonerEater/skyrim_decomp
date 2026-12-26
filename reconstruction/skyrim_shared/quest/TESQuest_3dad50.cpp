// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body; offsets, order and calls corrected from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3dad50 TESQuest::RemoveBranch
// Adapted bodies: TESQuest::RemoveBranch (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957, CC0-1.0)
#include "TESQuest_3dad50.h"

// Takes a dialogue branch out of the map of the given dialogue type and deletes the topic list filed under it.
void TESQuest::RemoveBranch(std::int32_t a_type, BGSDialogueBranch* a_branch)
{
    if (a_branch) {
        BSTArray<TESTopic*>* topics;
        if (branchedDialogue[a_type].RemoveAt(a_branch, topics)) {
            delete topics;
        }
    }
}
