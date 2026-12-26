// Source exposure: mixed (community declarations; sibling symbol map; sibling sources; sibling names of merged units; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_6_o2.cpp:827 (the same walk, with its own count of what it collected and an append that takes the item by value; read after the draft matched)
// Adapted bodies: AsRefAlias of the header from the merged bsscript/SingleRefAliasFunctionArguments_9ef1f0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d0780 TESQuest::CheckForRepeatConditions
#include "TESQuest_3d0780.h"

// Marks the quest when two of its reference aliases are filled by the same conditions, and takes the mark away otherwise.
void TESQuest::CheckForRepeatConditions()
{
    bool repeats = false;
    BSScrapArray<TESCondition*> seen;
    std::uint32_t               seenCount = 0;
    const std::uint32_t         aliasCount = aliases._size;
    for (std::uint32_t i = 0; i < aliasCount && !repeats; ++i) {
        const BGSRefAlias* const alias = AsRefAlias(aliases[i]);
        if (alias && alias->fillType == FILL_TYPE::kConditions && alias->conditions) {
            for (std::uint32_t j = 0; j < seenCount && !repeats; ++j) {
                repeats = !alias->conditions->Compare(seen[j]);
            }
            if (!repeats) {
                TESCondition* const conditions = alias->conditions;
                seen.Add(conditions);
                ++seenCount;
            }
        }
    }
    SetRepeatsConditions(repeats);
}
