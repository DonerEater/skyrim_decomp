// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x720440 ActorProcess::SetTarget_MiddleHigh
// CI hash: 0x720440 ?SetTarget_MiddleHigh@ActorProcess@@QEAAXPEAVActor@@AEBV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_0_f4.cpp:231 ActorProcess::SetTarget_MiddleHigh (CC0-1.0)
// Adapted bodies: ActorProcess::SetTarget_MiddleHigh from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "ActorProcess_720440.h"

// Gives the actor another target and moves its marker reservation from the old target to the new one.
void ActorProcess::SetTarget_MiddleHigh(Actor* a_actor, const ObjectRefHandle& a_target)
{
    if (a_target.handle != target.handle) {
        const RefPtr17ebe0 oldTarget(target);
        const RefPtr17ebe0 newTarget(a_target);
        if (oldTarget) {
            Function71a600(middleHigh);
        }
        GetRunningPackage().SetTarget(a_target);
        target = a_target;
        if (newTarget && currentPackage.package && currentPackage.package->GetShouldReserveTarget()) {
            middleHigh->reservedMarkerIndex = newTarget->SetFirstFreeMarkerReserved(a_actor, true);
        }
    }
}
