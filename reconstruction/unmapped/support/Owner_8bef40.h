// Source exposure: mixed (the pinned image listing and its run-time type information; through the included header, CommonLibSSE-NG declarations and a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearchT, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard: EXE_RTTI
// ReturnToCombatAreaSearch: GUESS(low)
// Owner: GUESS(low); the unit's name
#pragma once

#include "skyrim/ai/combat/CombatPathingGoalPolicyReturnToCombatArea.h"

// The search for a way back into the combat area.
using ReturnToCombatAreaSearch = CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>;

// Names the unit; the function is a member of the search class above.
struct Owner
{
};
