// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through skyrim/magic/hkbBlendingTransitionEffect_b002f0.h and hkbContext_b01df0.h, CrashLogger PDB names and layouts, CommonLibSSE-NG declarations and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbBlendingTransitionEffect, Functionb1b750, Functionb00310, a_context, duration, toGenerator, timeRemaining, timeInTransition, applySelfTransition, field4A: from skyrim/magic/hkbBlendingTransitionEffect_b002f0.h, labelled there
// hkbContext_b01df0, character, projectData, defaultEventMode: from unmapped/support/hkbContext_b01df0.h, labelled there
// kSmallestTimeb1b750: GUESS(low); the value is FLT_EPSILON of <cfloat>
#pragma once

#include <cfloat>

#include "../../skyrim/magic/hkbBlendingTransitionEffect_b002f0.h"
#include "hkbContext_b01df0.h"

// This unit's function belongs to hkbBlendingTransitionEffect, which the included header declares.

// A remaining time below this one counts as zero.
constexpr float kSmallestTimeb1b750 = FLT_EPSILON;
