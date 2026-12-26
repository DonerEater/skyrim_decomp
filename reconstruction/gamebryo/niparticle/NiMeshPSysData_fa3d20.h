// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiTMallocInterface_fa3d20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMeshPSysData: EXE_RTTI
// m_spParticleMeshes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MeshPool, unkB0, meshPools: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiTMallocInterface_fa3d20.h"
#include "gamebryo/niparticle/NiPSysEmitter_fa03b0.h"

// Particles drawn as copies of scene objects; the copies not in use wait in pools, one for each kind of particle.
class NiMeshPSysData : public NiPSysData
{
public:
    ~NiMeshPSysData() override;  // 00

    using MeshPool = NiTObjectArray<NiPointer<NiAVObject>>;

    NiPointer<NiNode>                                  m_spParticleMeshes;  // A8
    std::uint64_t                                      unkB0;               // B0
    NiTArray<MeshPool*, NiTMallocInterface<MeshPool*>> meshPools;           // B8
};
static_assert(sizeof(NiMeshPSysData) == 0xD0, "NiMeshPSysData size");
