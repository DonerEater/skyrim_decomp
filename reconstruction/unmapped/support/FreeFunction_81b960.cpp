// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Targets: sse-steam-1-7-104:0x81b960
// 0x81b960 Function81b960
#include "FreeFunction_81b960.h"

#include <cfloat>

// Finds the closest target actor to a_origin in a_group, excluding a_exclude and optionally requiring flagA4.
Actor_81b960* Function81b960(
    const CombatGroup_81b960*   a_group,
    const WorldLocation_81b960& a_origin,
    Actor_81b960*               a_exclude,
    bool                        a_requireFlag)
{
    float               bestDist = FLT_MAX;
    Actor_81b960*       bestActor = nullptr;
    const std::uint32_t count = a_group->count18;
    for (std::uint32_t i = 0; i < count; ++i) {
        const Target_81b960& target = a_group->targets08[i];
        BSPointerHandleSmartPointer<HandleManager18ff80<Actor_81b960>> actorPtr(target.handle00);
        Actor_81b960* const actor = actorPtr.get();
        if (actor == nullptr || actor == a_exclude) {
            continue;
        }
        if (a_requireFlag && target.flagA4 == 0) {
            continue;
        }
        WorldLocation_81b960 loc;
        actor->GetLocation_2f0b70(loc);
        const float dist = a_origin.GetDistanceSquared_2a0ef0(loc);
        if (dist < bestDist) {
            bestDist = dist;
            bestActor = actor;
        }
    }
    return bestActor;
}
