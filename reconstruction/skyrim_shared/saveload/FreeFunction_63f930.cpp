// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63f930 Function63f930
// CI hash: 0x63f930 ?Function63f930@@YAXAEBV?$EffectArray@VEffect@@@@PEAVMagicItem@@@Z
// Adapted bodies: none
#include "FreeFunction_63f930.h"

// Gives an item the effects of a list: changes the effects it has, adds the ones that are missing and removes the rest.
void Function63f930(const EffectArray<Effect>& a_effects, MagicItem* a_item)
{
    std::uint32_t i = 0;
    for (; i < a_effects.size(); ++i) {
        Effect* const existing = a_item->GetEffect(i);
        if (existing) {
            *existing = a_effects[i];
        } else {
            Effect* const added = new Effect(a_effects[i]);
            added->Function148ad0(nullptr);
            a_item->Function151140(added);
        }
    }
    // NOTE: a removed effect does not move the index, so with several effects too many every second one stays.
    for (; i < a_item->effects.size(); ++i) {
        a_item->Function151230(a_item->effects[i]);
    }
}
