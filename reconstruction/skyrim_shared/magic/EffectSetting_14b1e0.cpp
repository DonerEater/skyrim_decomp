// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the end of EffectSetting::Copy in the merged unit bsscript/EffectSetting_14acf0 and the pinned image listing before the cited f4_decomp body, which has the same logic, was read; that body has only an address for a name
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_f_o2.cpp:391
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14b1e0 EffectSetting::SetCounterEffects
// Adapted bodies: EffectSetting::SetCounterEffects from the end of EffectSetting::Copy in the merged unit bsscript/EffectSetting_14acf0
#include "EffectSetting_14b1e0.h"

// Replaces the effects this one counters with the ones of the given list and counts them.
void EffectSetting::SetCounterEffects(const BSSimpleList<EffectSetting*>* a_effects)
{
    counterEffects.RemoveAll(nullptr, nullptr);
    data.numCounterEffects = 0;
    for (; a_effects && a_effects->item; a_effects = a_effects->next) {
        counterEffects.AddHead(a_effects->item);
        ++data.numCounterEffects;
    }
}
