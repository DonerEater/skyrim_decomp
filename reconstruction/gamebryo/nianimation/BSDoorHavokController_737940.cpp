// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB facts; FO4 PDB names; community declarations; BSDoorHavokController_737940.h and, through it, gamebryo/nianimation/NiTimeController_ef7cf0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the split into an inline CopyMembers follows the matched 0x738300 (reconstruction/gamebryo/nianimation/BSSimpleScaleController_738300.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDoorHavokController: EXE_RTTI
// BSDoorHavokController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24); its prototype lists no parameter, the compared function takes the cloning process and passes it to the base member copy
// 0x737940 BSDoorHavokController::CreateClone
// CI hash: 0x737940 ?CreateClone@BSDoorHavokController@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the inline CopyMembers split of BSSimpleScaleController_738300.cpp (this repository).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// copy: GUESS(low)
#include "BSDoorHavokController_737940.h"

// Clones this controller. The clone starts inactive whatever the state of the original.
NiObject* BSDoorHavokController::CreateClone(NiCloningProcess& a_cloning)
{
    BSDoorHavokController* copy = new BSDoorHavokController();
    CopyMembers(copy, a_cloning);
    return copy;
}
