// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; adapted from the merged reconstruction/skyrim/interface/UI_listEntry_16243f0.cpp.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1627670 UI_bannerEntry::SetFocus
// Adapted bodies: SetFocus, from the merged 0x16243f0 (reconstruction/skyrim/interface/UI_listEntry_16243f0.cpp).
#include "UI_bannerEntry_1627670.h"

// Records the focus, then moves the highlight and the focus fade to full or to none.
void UI_bannerEntry::SetFocus(bool a_focus)
{
    focused = a_focus;
    const float strength = a_focus ? 1.0f : 0.0f;
    if (strength != highlight.to) {
        highlight.Start(strength, kHighlightTime, UIAnimation::kEase_1);
    }
    if (a_focus) {
        focusFade.Start(focusFade.value, 1.0f, kFocusTime, UIAnimation::kEase_2, kFocusDelay);
    } else {
        focusFade.Start(focusFade.value, 0.0f, kHighlightTime, UIAnimation::kEase_2, 0.0f);
    }
}
