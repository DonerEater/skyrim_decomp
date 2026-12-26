// Source exposure: mixed (community declarations; the executable's run-time type information; sibling game-code declarations; sibling source fnv_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the BSSimpleList members follow the units and the pull request named on the Adapted bodies line.
// Adapted bodies: BSSimpleList::IsEmpty, RemoveHead, Remove and ~BSSimpleList from skyrim_shared/quest/TESQuestStage_3e1820.h (fnv_decomp, CC0-1.0); BSSimpleList::AddTail from bscore/BSSimpleList_1c7780.h (fo4-private, author-permission); the callback parameters of RemoveHead and Remove from pull request 4148 at 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.h (same contributor, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210 (AddTail; adapted; author-permission)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1ef9e0 TESReactionForm::CopyComponent
// CI hash: 0x1ef9e0 ?CopyComponent@TESReactionForm@@UEAAXPEAVBaseFormComponent@@@Z
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; names as labelled in the header
#include "TESReactionForm_1ef9e0.h"
#include "bscore/AutoMemContext.h"

// The allocation context the form code works under.
constexpr std::uint32_t kReactionContext = 0x65;

// Replaces the reactions with copies of those of the other component, if that one is a reaction form too.
void TESReactionForm::CopyComponent(BaseFormComponent* a_rhs)
{
    AutoMemContext context(kReactionContext);
    if (auto* source = dynamic_cast<TESReactionForm*>(a_rhs)) {
        Function1efca0();
        BSSimpleList<GROUP_REACTION*>* target = &reactions;
        for (auto* node = &source->reactions; node && node->item; node = node->next) {
            const GROUP_REACTION* entry = node->item;
            GROUP_REACTION* copy = new GROUP_REACTION;
            copy->form = entry->form;
            copy->reaction = entry->reaction;
            copy->fightReaction = entry->fightReaction;
            target->AddTail(copy, nullptr, nullptr);
            if (auto* following = target->next) {
                target = following;
            }
        }
    }
}
