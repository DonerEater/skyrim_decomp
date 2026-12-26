// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfb9e30 NiPSysSphereEmitter::ComputeVolumeInitialPositionAndVelocity
// CI hash: 0xfb9e30 ?ComputeVolumeInitialPositionAndVelocity@NiPSysSphereEmitter@@UEAAXAEAUNiTransform@@AEAUNiPoint3@@1@Z
// planarAngle, polarAngle, planarSine, planarCosine, polarSine, polarCosine: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_9_f2.cpp:215
// Adapted bodies: NiPSysSphereEmitter::ComputeVolumeInitialPositionAndVelocity, TableSineCosine
#include "NiPSysSphereEmitter_fb9e30.h"

// Picks a random point in the sphere and turns the velocity with the emitter.
void NiPSysSphereEmitter::ComputeVolumeInitialPositionAndVelocity(NiTransform& a_emitterToSystem, NiPoint3& a_position, NiPoint3& a_velocity)
{
    float radius = RandomUnit() * m_fEmitterRadius;
    float planarAngle = RandomUnit() * 6.2831855f;
    float polarAngle = RandomUnit() * 6.2831855f;
    float planarSine, planarCosine, polarSine, polarCosine;
    TableSineCosine(planarAngle, planarSine, planarCosine);
    TableSineCosine(polarAngle, polarSine, polarCosine);
    a_position.x = radius * polarSine * planarCosine;
    a_position.y = radius * polarSine * planarSine;
    a_position.z = radius * polarCosine;

    a_position = a_emitterToSystem * a_position;
    a_velocity = a_emitterToSystem.rotate * a_velocity;
}
