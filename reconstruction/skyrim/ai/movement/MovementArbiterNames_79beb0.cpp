// Source exposure: mixed (the pinned image listing; community headers, CrashLogger names and one name of the anonymous Fallout 4 sibling through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x79beb0 MovementArbiterNames_79beb0::MovementArbiterNames_79beb0
// CI hash: 0x79beb0 ??0MovementArbiterNames_79beb0@@QEAA@XZ
// 0x79bf70 MovementArbiterNames_79bf70::MovementArbiterNames_79bf70
// CI hash: 0x79bf70 ??0MovementArbiterNames_79bf70@@QEAA@XZ
// Adapted bodies: none
#include "MovementArbiterNames_79beb0.h"

// Lists two arbiters and one agent.
MovementArbiterNames_79beb0::MovementArbiterNames_79beb0()
{
    arbiters.Add(MovementTypeNames79beb0::PathManagerArbiter());
    arbiters.Add(MovementTypeNames79beb0::PlannerArbiter());
    agents.Add(MovementTypeNames79beb0::VirtualPathFollower());
}

// Lists the same two arbiters and two agents.
MovementArbiterNames_79bf70::MovementArbiterNames_79bf70()
{
    arbiters.Add(MovementTypeNames79beb0::PathManagerArbiter());
    arbiters.Add(MovementTypeNames79beb0::PlannerArbiter());
    agents.Add(MovementTypeNames79beb0::VirtualPathFollower());
    agents.Add(MovementTypeNames79beb0::PathFollowerFlight());
}
