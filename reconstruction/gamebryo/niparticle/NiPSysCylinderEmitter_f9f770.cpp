// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf9f770 NiPSysCylinderEmitter::ComputeVolumeInitialPositionAndVelocity
// CI hash: 0xf9f770 ?ComputeVolumeInitialPositionAndVelocity@NiPSysCylinderEmitter@@UEAAXAEAUNiTransform@@AEAUNiPoint3@@1@Z
// angle, sine, cosine: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_2_f2_mnipoint3copy.cpp:122
// Adapted bodies: NiPSysCylinderEmitter::ComputeVolumeInitialPositionAndVelocity, AngleToTableIndex
#include "NiPSysCylinderEmitter_f9f770.h"

// Picks a random point in the cylinder and turns the velocity with the emitter.
void NiPSysCylinderEmitter::ComputeVolumeInitialPositionAndVelocity(NiTransform& a_emitterToSystem, NiPoint3& a_position, NiPoint3& a_velocity)
{
    float         radius = RandomUnit() * m_fEmitterRadius;
    std::uint32_t angle = AngleToTableIndex(RandomUnit() * 6.2831855f);
    float         sine = g_sineTable331c6f0[angle];
    float         cosine = g_cosineTable331cef0[angle];
    a_position.x = cosine * radius;
    a_position.y = sine * radius;
    a_position.z = (RandomUnit() - 0.5f) * m_fEmitterHeight;

    a_position = a_emitterToSystem * a_position;
    a_velocity = a_emitterToSystem.rotate * a_velocity;
}
