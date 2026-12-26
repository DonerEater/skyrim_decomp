// Source exposure: mixed (the executable's run-time type information; permitted sibling game code, CrashLogger PDB names and community declarations through the included FreeFunction_c41680.h; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0xb071b0 (bshavok/hkbDampingModifier_b071b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb17110 hkbRigidBodyRagdollControlsModifier::Modify
// Adapted bodies: hkbRigidBodyRagdollControlsModifier::Modify follows hkbDampingModifier::Functionb071b0 (bshavok/hkbDampingModifier_b071b0).
#include "hkbRigidBodyRagdollControlsModifier_b17110.h"

// Works on the output under a timer; the context is not used.
void hkbRigidBodyRagdollControlsModifier::Modify(const hkbContext&, hkbGeneratorOutput& a_output)
{
    BeginTimer(g_timerName19e4c50);
    Functionb289d0(a_output);
    EndTimer();
}
