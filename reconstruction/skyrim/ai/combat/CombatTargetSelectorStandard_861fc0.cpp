// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: adapted from the merged unit skyrim/ai/combat/CombatTargetSelector_861ce0 (0x861ce0, MIT), which builds the base; the derived part is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x861fc0 CombatTargetSelectorStandard::CombatTargetSelectorStandard
// CI hash: 0x861fc0 ??0CombatTargetSelectorStandard@@QEAA@PEAXI@Z
// Adapted bodies: CombatTargetSelector::CombatTargetSelector (skyrim/ai/combat/CombatTargetSelector_861ce0.cpp, MIT).
#include "CombatTargetSelectorStandard_861fc0.h"

// Builds the base from its arguments. The separate copy is matched at 0x861ce0; here it becomes part of the derived constructor.
inline CombatTargetSelector::CombatTargetSelector(void* a_arg1, std::uint32_t a_arg2) :
    unk10(a_arg1),
    unk1C(a_arg2),
    unk20(1)
{
    Function561900(unk10, this);
}

// Builds the base selector and starts with its own two fields at zero.
CombatTargetSelectorStandard::CombatTargetSelectorStandard(void* a_arg1, std::uint32_t a_arg2) :
    CombatTargetSelector(a_arg1, a_arg2),
    unk28(0),
    unk2C(0)
{
}
