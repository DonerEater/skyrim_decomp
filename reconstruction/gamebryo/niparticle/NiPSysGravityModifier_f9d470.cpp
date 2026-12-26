// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9d470 NiPSysGravityModifier::ProcessClone
// Adapted bodies: ProcessClone, after the merged twin unmapped/support/NiLookAtController_f7fa80.cpp
#include "NiPSysGravityModifier_f9d470.h"

// Finishes a clone: it follows the clone of the gravity object, or the same object when that was not cloned.
void NiPSysGravityModifier::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysGravityModifier* const clone = static_cast<NiPSysGravityModifier*>(cloned);
    if (gravityObj) {
        if (a_cloning->GetAt(gravityObj, cloned)) {
            clone->gravityObj = static_cast<NiAVObject*>(cloned);
        } else {
            clone->gravityObj = gravityObj;
        }
    }
}
