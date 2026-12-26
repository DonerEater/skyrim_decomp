// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfb8d60 NiPSysRotationModifier::Initialize
// CI hash: 0xfb8d60 ?Initialize@NiPSysRotationModifier@@UEAAXPEAVNiPSysData@@GPEAUNiPoint3@@@Z
// axes, axis, height, sine, cosine, speed: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_8_f2.cpp:399
// Adapted bodies: NiPSysRotationModifier::Initialize, TableCosine, TableSineCosine
#include "NiPSysRotationModifier_fb8d60.h"

// Sets the axis, angle and speed of one new particle; each part only when the system keeps it.
void NiPSysRotationModifier::Initialize(NiPSysData* a_particleData, std::uint16_t a_newParticle, NiPoint3* a_position)
{
    NiPoint3* axes = a_particleData->rotationAxes;
    if (axes) {
        NiPoint3& axis = axes[a_newParticle];
        if (m_bRandomInitialAxis) {
            float height = TableCosine(RandomUnit() * 3.1415927f);
            float radius = sqrtf(1.0f - height * height);
            float sine, cosine;
            TableSineCosine(RandomUnit() * 6.2831855f, sine, cosine);
            axis.x = sine * radius;
            axis.y = cosine * radius;
            axis.z = height;
        } else {
            axis = m_kInitialAxis;
        }
    }

    if (a_particleData->rotationAngles) {
        a_particleData->rotationAngles[a_newParticle] = RandomSymmetric() * m_fInitialRotAngleVar + m_fInitialRotAngle;
        float speed = RandomSymmetric() * m_fInitialRotSpeedVar + m_fInitialRotSpeed;
        if (m_bRandomRotSpeedSign && RandomUnit() <= 0.5f) {
            speed = -speed;
        }
        a_particleData->rotationSpeeds[a_newParticle] = speed;
    }
}
