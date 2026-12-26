// Source exposure: mixed (CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; community headers through the included ones).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_e_o2.cpp:157
// 0x7aa3f0 MovementPlannerAgentWarp::BuildForwardRequest
// Adapted bodies: MovementPlannerAgentWarp::BuildForwardRequest (momusdigital/f4_decomp, CC0-1.0)
#include "MovementPlannerAgentWarp_7aa3f0.h"

// Makes a new request of the same type as the previous one, copies that one into it, drops the nodes to keep away from and
// gives the mover the radius for this case. False when no request of the type could be made.
bool MovementPlannerAgentWarp::BuildForwardRequest(BSTSmartPointer<BSPathingRequest>& a_outRequest, const BSPathingRequest& a_previousRequest)
{
    a_outRequest = CreateRequest(a_previousRequest.GetType());

    const bool created = a_outRequest.get() != nullptr;
    if (created) {
        a_previousRequest.CopyTo(a_outRequest.get());
        a_outRequest->restrictions.avoidNodeArray.reset();
        a_outRequest->actorAttributes.radius = g_forwardRadius20b8210.value.f;
    }
    return created;
}
