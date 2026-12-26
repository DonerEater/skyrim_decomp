// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing; through hkVector4_b06940.h, a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: written from the pinned image listing; the world and tree manager stand-ins and the two ways of casting follow hkpWorld_b598c0 (reconstruction/bshavok/hkpWorld_b598c0.cpp) in open pull request 4119 (commit a9ff0c2244, contrib/batch-56, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the local caster.
// 0xb59d80 hkpWorld::LinearCast
// CI hash: 0xb59d80 ?LinearCast@hkpWorld@@QEBAXPEBVhkpCollidable@@AEBUhkpLinearCastInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// Adapted bodies: the choice between trees and broad phase inside a timer, from hkpWorld::castRay (reconstruction/bshavok/hkpWorld_b598c0.cpp) in open pull request 4119 (commit a9ff0c2244, contrib/batch-56, same contributor, MIT).
#include "hkpWorld_b59d80.h"

// Inside a timer: moves the body along the path of a_input through the world's trees when it has any, otherwise through
// its broad phase; both ways get the two collectors.
void hkpWorld::LinearCast(const hkpCollidable* a_collidable, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castHits, hkpCdPointCollector* a_startHits) const
{
    hkTimerCommandAdd(g_timerName19f5568);
    if (kdTreeManager && kdTreeManager->hasTrees()) {
        kdTreeManager->Slot08(a_collidable, a_input, collisionFilter, *collisionInput, collisionInput->config, a_castHits, a_startHits);
    } else {
        hkpWorldLinearCaster caster;
        caster.sub_140B28660(broadPhase, a_collidable, a_input, collisionFilter, *collisionInput, collisionInput->config, nullptr, a_castHits, a_startHits);
    }
    hkTimerCommandAdd(g_timerEnd);
}
