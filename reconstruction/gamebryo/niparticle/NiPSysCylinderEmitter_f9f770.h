// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysCylinderEmitter: EXE_RTTI
// m_fEmitterRadius, m_fEmitterHeight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_emitterToSystem, a_position, a_velocity: GUESS(low)
#pragma once

#include "gamebryo/niparticle/NiPSysEmitter_fa03b0.h"

// Starts its particles inside an upright cylinder.
class NiPSysCylinderEmitter : public NiPSysVolumeEmitter
{
public:
    void ComputeVolumeInitialPositionAndVelocity(NiTransform& a_emitterToSystem, NiPoint3& a_position, NiPoint3& a_velocity) override;  // 2D

    float m_fEmitterRadius;  // 78
    float m_fEmitterHeight;  // 7C
};
static_assert(sizeof(NiPSysCylinderEmitter) == 0x80, "NiPSysCylinderEmitter size");
