// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x5cf6d0 Function5cf6d0
#include "FreeFunction_5cf6d0.h"

#include <cfloat>

// Keeps the target as the best one when it is in range and its cost does not exceed the best so far.
void Function5cf6d0(Finder_5cf6d0* a_finder, Ref_5cf6d0* a_target, Ref_5cf6d0** a_best, float* a_bestCost)
{
    Actor_5cf6d0* actor = nullptr;
    Seeker_5cf6d0* const seeker = a_finder->GetSeeker(&actor);
    const float range = actor != nullptr ? actor->Reach() * actor->Scale() : g_defaultRange_5cf6d0;
    if (Distance_5cf6d0(seeker, a_target, nullptr, 0) > range) {
        return;
    }
    float cost = FLT_MAX;
    if (actor != nullptr &&
        !actor->FindPath(a_target, actor->position, a_target->position, nullptr, 1.0f, &cost, false)) {
        return;
    }
    if (cost > *a_bestCost) {
        return;
    }
    *a_bestCost = cost;
    *a_best = a_target;
}
