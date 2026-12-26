// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; member names of a sibling source; the pinned image listing; through NiStream_19e930.h and NiInterpolator.h, community declarations; through NiFloatKey_f6eb80.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names; through NiPointer_f15600.h, community declarations and sibling sources; through NiStreamValue.h, community declarations and CrashLogger PDB names)
// Code origin: original; written from the pinned image listing, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysCollider::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); the public name ends in an address, which is dropped
// NiPSysCollider, NiPSysSpawnModifier, NiPSysColliderManager: EXE_RTTI
// m_fBounce, m_bSpawnOnCollide, m_bDieOnCollide, m_pkSpawnModifier, m_kCollisionPoint, m_fCollisionTime, m_pkManager, m_spNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in gamebryo/niparticle/NiPSysCollider_fc2240.h
// a_stream, WriteFlag, a_output, a_flag, value: GUESS(low)
// Partial declarations for this unit: other units of this class still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiFloatKey_f6eb80.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiPSysSpawnModifier : public NiObject
{
};

class NiPSysColliderManager : public NiObject
{
};

class NiPSysCollider : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B

    // Writes a flag as one byte.
    static void WriteFlag(NiBinaryStream* a_output, bool a_flag)
    {
        const std::uint8_t value = a_flag;
        NiStreamValue::Write(a_output, value);
    }

    float                     m_fBounce;          // 10
    bool                      m_bSpawnOnCollide;  // 14
    bool                      m_bDieOnCollide;    // 15
    NiPSysSpawnModifier*      m_pkSpawnModifier;  // 18
    NiPoint3                  m_kCollisionPoint;  // 20
    float                     m_fCollisionTime;   // 2C
    NiPSysColliderManager*    m_pkManager;        // 30
    NiPointer<NiPSysCollider> m_spNext;           // 38
};
static_assert(sizeof(NiPSysCollider) == 0x40, "NiPSysCollider size");
