// Source exposure: mixed (CommonLibSSE-NG declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the public Fallout 4 sibling through CombatBlackboard_84a4f0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; Blackboard_563540::GetValue follows CombatBlackboard_84a4f0.h; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x563540 Function563540
// Adapted bodies: Blackboard_563540::GetValue from skyrim/ai/combat/CombatBlackboard_84a4f0.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0); ActorLock_563540 and Controller_563540::GetTargetRef from skyrim/ai/combat/CombatActorRef.h (MIT).
#include "FreeFunction_563540.h"

// Checks whether the blackboard distance threshold allows proceeding and the target location passes the area test.
bool Function563540(const Controller_563540* a_self, float a_distance)
{
    if (a_self->blackboard18->GetValue<float>(g_key_563540) > a_distance) {
        return false;
    }

    const ActorLock_563540 targetLock(a_self->GetTargetRef());
    WorldLocation_563540   location;
    const WorldLocation_563540& loc = targetLock.actor->GetWorldLocation_2f0b70(location);
    return !a_self->area98 || a_self->area98->VFunc05(loc, a_distance);
}
