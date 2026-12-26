// Source exposure: mixed (the pinned image, its run-time type information and its listing; CrashLogger PDB names; community and sibling declarations through NiPointer.h).
// Code origin: original; the holder and the counted base come from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetSelector: EXE_RTTI
#pragma once

#include "../../../gamebryo/nimain/NiPointer.h"

// Chooses the target of a fighter.
// RULE-EXCEPTION: R1, other headers declare this class with a base chain that does not go with NiPointer.h. The exit
// functions compared here only release the object, so this declaration has the counted base and nothing else.
class CombatTargetSelector : public NiRefObject
{
};
