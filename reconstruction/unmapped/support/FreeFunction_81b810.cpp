// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x81b810 Function81b810
// Adapted bodies: none.
#include "FreeFunction_81b810.h"

// Finds the first combat-engaged actor in the group other than refActor within maxDist and returns it, or nullptr if none matches.
Actor_81b810* Function81b810(Group_81b810* self, Actor_81b810* refActor, float maxDist)
{
    Pos_81b810 refPos;
    Pos_81b810* const refPosPtr = refActor->GetPos_2f0b70(&refPos);
    const float maxDistSq = maxDist * maxDist;

    const std::uint32_t count = self->count30;
    for (std::uint32_t i = 0; i < count; ++i) {
        const BSPointerHandle<Actor_81b810> handle = self->entries20[i].handle00;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_81b810>> smartPtr(handle);
        Actor_81b810* const actor = smartPtr.get();
        if (actor != nullptr && actor != refActor && actor->EngagingInCombat_6c9870()) {
            Pos_81b810 actorPos;
            actor->GetPos_2f0b70(&actorPos);
            if (DistSq_2a0ef0(refPosPtr, &actorPos) < maxDistSq) {
                return smartPtr.get();
            }
        }
    }

    return nullptr;
}
