// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysRotationModifier: EXE_RTTI
// m_fInitialRotSpeed, m_fInitialRotSpeedVar, m_fInitialRotAngle, m_fInitialRotAngleVar, m_kInitialAxis, m_bRandomInitialAxis, m_bRandomRotSpeedSign: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_particleData, a_newParticle, a_position: GUESS(low)
#pragma once

#include "gamebryo/niparticle/NiPSysEmitter_fa03b0.h"

// Gives new particles their rotation axis, angle and speed.
class NiPSysRotationModifier : public NiPSysModifier
{
public:
    void Initialize(NiPSysData* a_particleData, std::uint16_t a_newParticle, NiPoint3* a_position) override;  // 26

    float    m_fInitialRotSpeed;     // 30
    float    m_fInitialRotSpeedVar;  // 34
    float    m_fInitialRotAngle;     // 38
    float    m_fInitialRotAngleVar;  // 3C
    NiPoint3 m_kInitialAxis;         // 40
    bool     m_bRandomInitialAxis;   // 4C
    bool     m_bRandomRotSpeedSign;  // 4D
};
static_assert(sizeof(NiPSysRotationModifier) == 0x50, "NiPSysRotationModifier size");
