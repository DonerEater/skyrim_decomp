// Source exposure: mixed (community declarations through the included header skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x81b5a0 Function81b5a0
// Adapted bodies: none
#include "FreeFunction_81b5a0.h"

// Finds the first target actor in group within radius of origin, optionally requiring entry bit 0x1.
Actor_81b5a0* Function81b5a0(const Group_81b5a0* group, const AreaLocation_81b5a0* origin,
                             float radius, bool requireFlag)
{
    const float radiusSq = radius * radius;
    const std::uint32_t count = group->count18;
    for (std::uint32_t i = 0u; i < count; ++i) {
        const TargetEntry_81b5a0& entry = group->entries08[i];
        if (requireFlag && (entry.flagsA6 & 1u) == 0u) {
            continue;
        }
        const ActorHandlePtr_81b5a0 actor(entry.handle00);
        if (actor.get() != nullptr) {
            const AreaLocation_81b5a0 loc = actor.get()->GetLocation();
            if (!(origin->GetDistanceSq(loc) >= radiusSq)) {
                return actor.get();
            }
        }
    }
    return nullptr;
}
