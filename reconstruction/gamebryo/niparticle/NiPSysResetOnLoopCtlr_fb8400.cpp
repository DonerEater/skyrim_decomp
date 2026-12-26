// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; base class layout from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfb8400 NiPSysResetOnLoopCtlr::Update
// Adapted bodies: none
#include "NiPSysResetOnLoopCtlr_fb8400.h"

// Resets the target particle system when the scaled controller time wraps backward.
void NiPSysResetOnLoopCtlr::Update(NiUpdateData_fb8400& a_data)
{
    if (DontDoUpdate(a_data)) {
        return;
    }

    const float prevTime = (resetLoopTime != std::numeric_limits<float>::lowest()) ? resetLoopTime : scaledTime;
    if (prevTime > scaledTime) {
        target->resetSystem = true;
    }
    resetLoopTime = scaledTime;
}
