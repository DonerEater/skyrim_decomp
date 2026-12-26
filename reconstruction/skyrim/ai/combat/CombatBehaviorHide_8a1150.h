// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, community declarations, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorHide_8a1150: GUESS(medium) STANDIN; the class CombatBehaviorHide of the image, whose node has the same body inline, in its slot 03 (0x8a78e0)
// CombatBehaviorHide_8a1150::Exit: GUESS(low); the name the merged CombatBehaviorSavedData.h gives it
#pragma once

#include "CombatBehaviorSavedData.h"

// The hide behavior. The merged header defines CombatBehaviorHide::Exit inline, which its node class needs, so the
// function's own copy cannot be defined under that name here.
class CombatBehaviorHide_8a1150
{
public:
    void Exit();  // compared: 0x8a1150
};
