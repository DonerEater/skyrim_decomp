// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x10017c0 (reconstruction/gamebryo/nianimation/BSParentVelocityModifier_10017c0.cpp).
// Adapted bodies: NiBSBoneLODController::CreateClone, from its twin 0x10017c0 (reconstruction/gamebryo/nianimation/BSParentVelocityModifier_10017c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSBoneLODController: EXE_RTTI
// NiBSBoneLODController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xfeb370 NiBSBoneLODController::CreateClone
// CI hash: 0xfeb370 ?CreateClone@NiBSBoneLODController@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiBSBoneLODController_feb370.h"

// Builds a new controller, copies the time controller's members to it and then the two values at 0x48 and 0x4C.
NiObject* NiBSBoneLODController::CreateClone(NiCloningProcess& a_cloning)
{
    NiBSBoneLODController* clone = new NiBSBoneLODController;
    CopyMembers(clone, a_cloning);
    clone->unk48 = unk48;
    clone->unk4C = unk4C;
    return clone;
}
