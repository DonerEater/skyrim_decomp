// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x81bac0 Function81bac0
// CI hash: 0x81bac0 ?Function81bac0@@YAPEAVActor_81bac0@@PEBUCombatGroup_81bac0@@PEBUVec3_81bac0@@PEBV1@M@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_81bac0.h"

#include <cfloat>

// Finds the closest combat-engaged member within a_maxDist of a_pos, excluding a_ignore and the player.
Actor_81bac0* Function81bac0(const CombatGroup_81bac0* a_self, const Vec3_81bac0* a_pos, const Actor_81bac0* a_ignore, float a_maxDist)
{
    float bestDistSq = FLT_MAX;
    if (a_maxDist != FLT_MAX) {
        bestDistSq = a_maxDist * a_maxDist;
    }

    Actor_81bac0* best = nullptr;
    const std::uint32_t count = a_self->count;
    for (std::uint32_t i = 0; i < count; ++i) {
        const ActorHandle_81bac0 handle = a_self->entries[i].handle;
        const ActorPtr_81bac0 actorPtr(handle);
        Actor_81bac0* actor = actorPtr.get();
        if (!actor || actor == a_ignore || actor == g_player_81bac0 || !actor->EngagingInCombat()) {
            continue;
        }
        Vec3_81bac0 pos;
        actor->GetPos(&pos);
        const float distSq = CalcDistSq_81bac0(a_pos, &pos);
        if (distSq < bestDistSq) {
            bestDistSq = distSq;
            best = actor;
        }
    }
    return best;
}
