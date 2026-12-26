// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name; community and sibling declarations through Setting.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetStrafeDistance_8f3550, a_actor, RandomBetween_8f3550, a_minimum, a_maximum, generator: GUESS(low)
// fCombatStrafeDistanceMin, fCombatStrafeDistanceMax, fCombatStrafeMinDistanceRadiusMult: OBSERVED; the names of the settings in the image
// Actor: STANDIN GUESS(low); only the member that is called here
// Actor::GetBoundRadius: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim/ai/combat/CombatController.h
// Setting, GetFloat: from Setting.h, labelled there
// Generator_ce4400, Functionce44e0: from unmapped/support/FreeFunction_1b53a0.h, labelled there
#pragma once

#include "../../../unmapped/support/FreeFunction_1b53a0.h"
#include "Setting.h"

extern Setting fCombatStrafeDistanceMin;            // data at 0x20a1fa0
extern Setting fCombatStrafeDistanceMax;            // data at 0x20a1fb8
extern Setting fCombatStrafeMinDistanceRadiusMult;  // data at 0x20a2000

class Actor
{
public:
    float GetBoundRadius() const;  // callee at 0x685900
};

float GetStrafeDistance_8f3550(const Actor* a_actor);  // compared: 0x8f3550
