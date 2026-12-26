// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x89c800 CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::~CombatPathRequestGeneric
// CI hash: 0x89c800 ??1?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@QEAA@XZ
// Adapted bodies: BSTSmartPointer::~BSTSmartPointer follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT)
#include "CombatPathRequestGeneric_89c800.h"

// The members release the two policies' objects and the pathing request.
template <class Goal, class Search>
CombatPathRequestGeneric<Goal, Search>::~CombatPathRequestGeneric()
{
}

// The compared instance of the destructor above.
template class CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>;
