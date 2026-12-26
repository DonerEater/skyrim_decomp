// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, 2013 map symbols, FO4 PDB hints, sibling sources).
// Code origin: reconstructed from the pinned image listing; the creator follows the merged TESImageSpaceModifier::Apply in reconstruction/skyrim_shared/world/TESImageSpaceModifier_2a3940.cpp.
// Adapted bodies: the creator follows TESImageSpaceModifier::Apply (0x2a3940, merged, MIT header); the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierInstanceDOF, ImageSpaceModifierInstanceDOF::Function2a4a80: from skyrim_shared/world/ImageSpaceModifierInstanceDOF_2a48a0.h, labelled there; a unit of its own because each of the two creators has its own copy of the list append
// kNoFixedValue: GUESS(low); the distance and range passed when a target supplies them
#pragma once

#include "ImageSpaceModifierInstanceDOF_2a48a0.h"

// The distance and range passed when a target supplies them.
constexpr float kNoFixedValue = 0.0f;
