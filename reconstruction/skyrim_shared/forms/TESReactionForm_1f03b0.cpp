// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; sibling symbol map through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140165be0.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_5_f4.cpp:91
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesreactionform.cpp:409
// 0x1f03b0 TESReactionForm::SetFightReaction
// Adapted bodies: TESReactionForm::SetFightReaction follows the cited sibling bodies (CC0-1.0); the header names its own.
#include "TESReactionForm_1f03b0.h"

namespace
{
    // guess: the allocation context of the form code
    constexpr std::uint32_t kMemContextForms = 0x65;
}

// Sets how the owner reacts in a fight to apForm. A form that is not listed yet gets an entry at the end of the list,
// unless the reaction is the default 0.
void TESReactionForm::SetFightReaction(TESForm* apForm, std::uint32_t aiFightReaction)
{
    AutoMemContext context(kMemContextForms);
    if (!apForm) {
        return;
    }
    for (BSSimpleList<GROUP_REACTION*>* node = &reactions; node && node->item; node = node->next) {
        GROUP_REACTION* groupReaction = node->item;
        if (groupReaction->form == apForm) {
            groupReaction->fightReaction = aiFightReaction;
            return;
        }
    }
    if (aiFightReaction) {
        GROUP_REACTION* groupReaction = new GROUP_REACTION;
        groupReaction->form = apForm;
        groupReaction->reaction = 0;
        groupReaction->fightReaction = aiFightReaction;
        reactions.AddTail(groupReaction);
    }
}
