// Source exposure: mixed (the image's run-time type information; the pinned image listing; the declarations of the included header, labelled there; the sibling decompilation named in the .cpp).
// Code origin: adapted from the sibling decompilation named in the .cpp; the class declaration is original, from the image's virtual tables.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkPhantom: EXE_RTTI
// RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CrashLogger names 0x1083260 after a combat pathing request; the image's type information puts it in the virtual tables of bhkPhantom and its derived classes.
// CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_: CRASHLOGGER_PDB(59818@2026.10.24); the unit's name
#pragma once

#include "../../../unmapped/support/Func0090ad80_Class_10831e0.h"

class bhkPhantom : public bhkWorldObject
{
public:
    bool RemoveFromCurrentWorld() override;  // 2A, compared: 0x1083260
};

// Names the unit; the function is a member of bhkPhantom above.
struct CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_
{
};
