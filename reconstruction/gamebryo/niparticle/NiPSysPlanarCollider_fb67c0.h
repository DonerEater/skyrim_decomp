// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysColliderManager, NiPSysSpawnModifier, NiPSysCollider, NiPSysPlanarCollider: EXE_RTTI
// m_fBounce, m_bSpawnOnCollide, m_bDieOnCollide, m_pkSpawnModifier, m_kCollisionPoint, m_fCollisionTime, m_pkManager, m_spNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Resolve, a_time, a_collisionTime, a_deltaTime, a_index, a_data, a_positions, a_normals, a_colors, unk40, planeNormal, unk7C: GUESS(low)
// Func38_140D287E0: the merged NiPSysCollider_fc1f30.h has this placeholder name for the slot, from CrashLogger
// Func38_140D287E0: CRASHLOGGER_PDB(59818@2026.10.24); a placeholder name there
#pragma once

#include "gamebryo/niparticle/NiPSysEmitter_fa03b0.h"

class NiPSysColliderManager;
class NiPSysSpawnModifier;

// A surface that particles bounce off; its manager tests every particle against it.
class NiPSysCollider : public NiObject
{
public:
    ~NiPSysCollider() override;  // 00
    virtual NiPSysCollider* Resolve(float a_time, float a_collisionTime, float a_deltaTime, std::uint16_t a_index, NiPSysData* a_data);  // 25
    virtual void Func38_140D287E0(float a_time, NiPSysData* a_data, std::uint16_t a_index, NiPoint3* a_positions, NiPoint3* a_normals, NiColorA* a_colors);  // 26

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

// A flat rectangle that particles bounce off.
class NiPSysPlanarCollider : public NiPSysCollider
{
public:
    void Func38_140D287E0(float a_time, NiPSysData* a_data, std::uint16_t a_index, NiPoint3* a_positions, NiPoint3* a_normals, NiColorA* a_colors) override;  // 26

    std::uint8_t unk40[0x30];   // 40
    NiPoint3     planeNormal;   // 70
    std::uint8_t unk7C[0x9C];   // 7C
};
static_assert(sizeof(NiPSysPlanarCollider) == 0x118, "NiPSysPlanarCollider size");
