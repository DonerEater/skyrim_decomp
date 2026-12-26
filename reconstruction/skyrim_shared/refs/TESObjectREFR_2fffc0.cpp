// Source exposure: mixed (community declarations; the pinned image listing; the place of a similar Fallout 4 sibling body, not its text).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x2fffc0 TESObjectREFR::Function2fffc0
// CI hash: 0x2fffc0 ?Function2fffc0@TESObjectREFR@@QEAAXM@Z
// 0x300080 TESObjectREFR::Function300080
// CI hash: 0x300080 ?Function300080@TESObjectREFR@@QEAAXM@Z
#include "TESObjectREFR_2fffc0.h"

// Keeps how far the field of view of this light is from the one of its form, or zero when they are almost the same.
// guess: the extra data keeps the difference.
void TESObjectREFR::Function2fffc0(float a_value)
{
    float offset = 0.0f;
    if (baseForm->formType == kFormTypeLight) {
        const float base = baseForm->data.fov;
        const float distance = a_value - base;
        if (!AlmostEqual(base, a_value)) {
            offset = distance;
        }
    }
    extraList.Function16c330(offset);
}

// The same for the fade of the light.
void TESObjectREFR::Function300080(float a_value)
{
    float offset = 0.0f;
    if (baseForm->formType == kFormTypeLight) {
        const float base = baseForm->fade;
        const float distance = a_value - base;
        if (!AlmostEqual(base, a_value)) {
            offset = distance;
        }
    }
    extraList.Function16c4d0(offset);
}
