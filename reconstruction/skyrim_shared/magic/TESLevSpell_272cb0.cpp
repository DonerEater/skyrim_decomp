// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; community headers).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing; names are labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslevspell.cpp:281
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_e_o2.cpp:247
// 0x272cb0 TESLevSpell::Function272cb0
// Adapted bodies: Function272cb0 from the cited sibling sources (CC0-1.0)
#include "TESLevSpell_272cb0.h"

// Collects the spells an actor gets from this list, with the actor's skill in each school as the level. The caller owns the result, which is
// null when there are none.
BSSimpleList<SpellItem*>* TESLevSpell::Function272cb0(Actor* a_actor)
{
    BSSimpleList<SpellItem*>* result = nullptr;
    for (std::int32_t school = 0; school < kSchoolCount; ++school) {
        const float                     skill = a_actor->GetActorValue(static_cast<ActorValue>(Function153900(school)));
        BSSimpleList<SpellItem*>*       node = GetLeveledSpells(school, static_cast<std::uint16_t>(skill));
        BSSimpleList<SpellItem*>* const spells = node;
        while (node) {
            SpellItem* const spell = node->item;
            if (spell) {
                bool isNew = true;
                if (!result) {
                    result = new BSSimpleList<SpellItem*>;
                } else {
                    isNew = !result->IsInList(spell);
                }
                if (isNew) {
                    result->AddHead(spell);
                }
            }
            node = node->next;
        }
        if (spells) {
            // NOTE: original: the list is emptied here although its destructor does the same
            spells->RemoveAll(nullptr, nullptr);
            delete spells;
        }
    }
    return result;
}
