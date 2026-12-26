// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Recipe reason: the image keeps no exception data for either function although a ray caster is alive during its call; the other hkpWorld unit is built without exception handling too.
// 0xb598c0 hkpWorld::CastRay
// 0xb599e0 hkpWorld::castRay
// Adapted bodies: both functions, the timer calls only, follow hkbWorld::step (unmapped/support/hkbWorld_ad98a0).
#include "hkpWorld_b598c0.h"

// Inside a timer: casts the ray through the world's trees when it has any, otherwise through its broad phase; the closest hit goes to a_output.
void hkpWorld::CastRay(const hkpWorldRayCastInput& a_input, hkpWorldRayCastOutput& a_output) const
{
    hkTimerCommandAdd(g_timerName19f5470);
    if (kdTreeManager && kdTreeManager->hasTrees()) {
        kdTreeManager->Slot07(a_input, collisionFilter, a_output);
    } else {
        hkpSimpleWorldRayCaster caster;
        caster.sub_140B27C40(broadPhase, a_input, collisionFilter, nullptr, a_output);
    }
    hkTimerCommandAdd(g_timerEnd);
}

// Inside a timer: casts the ray through the world's trees when it has any, otherwise through its broad phase; every hit goes to a_rayCollector.
void hkpWorld::castRay(const hkpWorldRayCastInput& a_input, hkpRayHitCollector& a_rayCollector) const
{
    hkTimerCommandAdd(g_timerName19f5458);
    if (kdTreeManager && kdTreeManager->hasTrees()) {
        kdTreeManager->Slot06(a_input, collisionFilter, a_rayCollector);
    } else {
        hkpWorldRayCaster caster;
        caster.sub_140B28060(broadPhase, a_input, collisionFilter, nullptr, a_rayCollector);
    }
    hkTimerCommandAdd(g_timerEnd);
}
