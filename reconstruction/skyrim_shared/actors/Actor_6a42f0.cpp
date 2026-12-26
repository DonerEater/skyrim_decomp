// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a42f0 Actor::RequestFlight
// CI hash: 0x6a42f0 ?RequestFlight@Actor@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_f4.cpp:9 Actor::RequestFlight (CC0-1.0)
// Adapted bodies: Actor::RequestFlight from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "Actor_6a42f0.h"

#include <cfloat>

// Asks for a take-off from where the actor stands, unless one is already on its way.
void Actor::RequestFlight()
{
    if (!HasRequestedFlight()) {
        BSTSmartPointer<PathingRequestFlyTakeOff> request = PathingRequestFlyTakeOff::Create();
        request->hConditionSubject = GetHandle();
        ActorMover::BuildRequest(this, request, g_pathing31df208->MakePathingLocation(this), FLT_MAX, nullptr);
        SetPathfindingGoal(request);
    }
}
