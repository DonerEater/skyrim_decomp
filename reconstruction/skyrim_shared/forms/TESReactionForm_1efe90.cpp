// Source exposure: mixed (community declarations; the executable's run-time type information; sibling game-code declarations; sibling source fnv_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the BSSimpleList members follow the units and the pull request named on the Adapted bodies line.
// Adapted bodies: BSSimpleList::IsEmpty, RemoveHead, Remove and ~BSSimpleList from skyrim_shared/quest/TESQuestStage_3e1820.h (fnv_decomp, CC0-1.0); BSSimpleList::AddTail from bscore/BSSimpleList_1c7780.h (fo4-private, author-permission); the callback parameters of RemoveHead and Remove from pull request 4148 at 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.h (same contributor, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210 (AddTail; adapted; author-permission)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1efe90 TESReactionForm::Function1efe90
// CI hash: 0x1efe90 ?Function1efe90@TESReactionForm@@QEAAXPEAVTESForm@@H@Z
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; names as labelled in the header
#include "TESReactionForm_1efe90.h"
#include "bscore/AutoMemContext.h"

// The allocation context the form code works under.
constexpr std::uint32_t kReactionContext = 0x65;

// Sets the reaction to a form. A zero reaction adds no entry, and takes out an entry whose fight reaction is zero as well.
void TESReactionForm::Function1efe90(TESForm* a_form, std::int32_t a_reaction)
{
    AutoMemContext context(kReactionContext);
    if (a_form) {
        for (auto* node = &reactions; node && node->item; node = node->next) {
            GROUP_REACTION* entry = node->item;
            if (entry->form == a_form) {
                if (a_reaction == 0 && entry->fightReaction == 0) {
                    reactions.Remove(entry, nullptr, nullptr);
                    delete entry;
                } else {
                    entry->reaction = a_reaction;
                }
                return;
            }
        }
        if (a_reaction != 0) {
            // NOTE: original leaves fightReaction of the new entry unset
            GROUP_REACTION* entry = new GROUP_REACTION;
            entry->form = a_form;
            entry->reaction = a_reaction;
            reactions.AddTail(entry, nullptr, nullptr);
        }
    }
}
