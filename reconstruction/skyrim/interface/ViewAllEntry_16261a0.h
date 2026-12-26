// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; adapted from the merged reconstruction/skyrim/interface/UI_listEntry_16243f0.cpp.
// ViewAllEntry, SetFocus, a_focus, focused, highlight, focusFade: declared and labelled in the included ViewAllEntry.h and UI_listEntry.h
// UIAnimation, Start, value, to, kEase_1, kEase_2: declared and labelled in the included UIAnimation.h
// kHighlightTime, kFocusTime, kFocusDelay: GUESS(low)
#pragma once

#include "ViewAllEntry.h"

// How long the highlight and the focus fade take, in seconds, and the focus-fade delay.
constexpr float kHighlightTime = 0.15f;
constexpr float kFocusTime = 0.22f;
// The stored delay is this float product, one unit in the last place away from 0.015f.
constexpr float kFocusDelay = kHighlightTime * 0.1f;
