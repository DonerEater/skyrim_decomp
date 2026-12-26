// Source exposure: mixed (the executable's run-time type information; permitted sibling game code, CrashLogger PDB names and community declarations through the included FreeFunction_c41680.h; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0xb071b0 (bshavok/hkbDampingModifier_b071b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb166c0 hkbKeyframeBonesModifier::Modify
// Adapted bodies: hkbKeyframeBonesModifier::Modify follows hkbDampingModifier::Functionb071b0 (bshavok/hkbDampingModifier_b071b0).
#include "hkbKeyframeBonesModifier_b166c0.h"

// Works on the output under a timer; the context is not used.
void hkbKeyframeBonesModifier::Modify(const hkbContext&, hkbGeneratorOutput& a_output)
{
    BeginTimer(g_timerName19e4b38);
    Functionb28c00(a_output);
    EndTimer();
}
