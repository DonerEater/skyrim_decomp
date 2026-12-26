// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// UI_listEntry, SetFocus, a_focus, focused, highlight, focusFade: declared and labelled in the included UI_listEntry.h
// UIAnimation, Start, value, to, kEase_1, kEase_2: declared and labelled in the included UIAnimation.h
// kHighlightTime, kFocusTime, kFocusDelay: GUESS(low)
#pragma once

#include "UI_listEntry.h"

// How long the highlight and the focus fade take, in seconds, and what the focus fade gets as unk18 (guess: a wait before it moves).
constexpr float kHighlightTime = 0.15f;
constexpr float kFocusTime = 0.22f;
// The stored delay is this float product, one unit in the last place away from the literal 0.015f.
constexpr float kFocusDelay = kHighlightTime * 0.1f;
