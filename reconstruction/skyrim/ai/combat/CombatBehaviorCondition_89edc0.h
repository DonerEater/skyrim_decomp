// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: none
// CombatBehaviorCondition, CombatBehaviorCondition::Function89edc0: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatPath.h"

// Asks whether the fighting actor and its target are in the same place.
class CombatBehaviorCondition
{
public:
    static bool Function89edc0();
};
