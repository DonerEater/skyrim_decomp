// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfb67c0 NiPSysPlanarCollider::Func38_140D287E0
// CI hash: 0xfb67c0 ?Func38_140D287E0@NiPSysPlanarCollider@@UEAAXMPEAVNiPSysData@@GPEAUNiPoint3@@1PEAUNiColorA@@@Z
// particle, normalSpeed, correction: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_6_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:71
// Adapted bodies: NiPSysPlanarCollider::Func38_140D287E0
#include "NiPSysPlanarCollider_fb67c0.h"

// Turns the particle back at the plane. At the collision time, one whose speed along the normal is below a small bound (any speed against the normal included) only loses that part of its speed.
void NiPSysPlanarCollider::Func38_140D287E0(float a_time, NiPSysData* a_data, std::uint16_t a_index, NiPoint3* a_positions, NiPoint3* a_normals, NiColorA* a_colors)
{
    NiParticleInfo& particle = a_data->particleInfo[a_index];
    float           normalSpeed = planeNormal.Dot(particle.velocity);
    NiPoint3        correction = planeNormal * normalSpeed;
    if (a_time == m_fCollisionTime && normalSpeed < 0.001f) {
        particle.velocity -= correction;
    } else {
        // Once stops the particle at the plane, twice mirrors it.
        particle.velocity -= correction;
        particle.velocity -= correction;
        particle.velocity = particle.velocity * m_fBounce;
    }
    NiPSysCollider::Func38_140D287E0(a_time, a_data, a_index, a_positions, a_normals, a_colors);
}
