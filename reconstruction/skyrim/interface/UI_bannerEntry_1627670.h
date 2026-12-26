// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; adapted from the merged reconstruction/skyrim/interface/UI_listEntry_16243f0.cpp.
// UI_bannerEntry: EXE_RTTI STANDIN
// UI_listEntry, focused, highlight, focusFade, SetFocus, a_focus: declared and labelled in the included UI_listEntry.h
// UIAnimation, Start, value, to, kEase_1, kEase_2: declared and labelled in the included UIAnimation.h
// kHighlightTime, kFocusTime, kFocusDelay: GUESS(low)
#pragma once

#include "UI_listEntry.h"

// Banner tile entry derived from UI_listEntry.
class UI_bannerEntry : public UI_listEntry
{
public:
    virtual void SetFocus(bool a_focus) override;  // 0F
};

// How long the highlight and the focus fade take, in seconds, and the focus-fade delay.
constexpr float kHighlightTime = 0.15f;
constexpr float kFocusTime = 0.22f;
// The stored delay is this float product, one unit in the last place away from 0.015f.
constexpr float kFocusDelay = kHighlightTime * 0.1f;
