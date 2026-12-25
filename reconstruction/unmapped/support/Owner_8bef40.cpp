// Source exposure: mixed (the pinned image listing and its run-time type information; through the included header, CommonLibSSE-NG declarations and a member name from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearchT, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard: EXE_RTTI
// GetGoalPolicy: GUESS(low); slot 6 of the class's virtual table. CrashLogger calls the address hkbTimerModifierInternalState::Func7, which the run-time type information contradicts.
// 0x8bef40 CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::GetGoalPolicy
// CI hash: 0x8bef40 ?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAXI@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Owner_8bef40.h"

// The goal policy, if it is of the class asked for.
template void* ReturnToCombatAreaSearch::GetGoalPolicy(unsigned int a_classType);
