// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies to the calls and layouts of the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:327
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:212
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:11336
// Adapted bodies: TESObjectREFR::GetEndDistanceCap, and TESObjectREFR::GetRadius and IsNearZero of the header, from the cited Fallout 4 siblings
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x3000e0 TESObjectREFR::GetEndDistanceCap
#include "TESObjectREFR_3000e0.h"

// Returns how far the light of a light reference reaches: the cap stored with the reference, or else its radius; zero for anything that is no light.
float TESObjectREFR::GetEndDistanceCap()
{
    float result = 0.0f;
    if (data.objectReference->GetFormType() == FormType::Light) {
        result = extraList.GetLightEndDistanceCap();
        if (result == 0.0f) {
            result = GetRadius();
        }
    }
    return result;
}
