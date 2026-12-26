// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the sibling source named below; the pinned image listing; through BSGeometry.h, community declarations and CrashLogger PDB names; through NiAVObject.h, community declarations, CrashLogger PDB names, sibling sources and Address Library names; through NiObject.h, community declarations)
// Code origin: original; written from the pinned image listing, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niparticlemeshes.cpp:89 (similar body: NiParticleMeshes::SetSelectiveUpdateFlags, CC0-1.0; found by a review after drafting, nothing adapted)
// NiParticleMeshes::SetSelectiveUpdateFlags: CRASHLOGGER_PDB(59818@2026.10.24); the public name ends in an address, which is dropped
// NiParticleMeshes, NiParticles, NiParticleMeshesData, NiParticlesData: EXE_RTTI
// m_spParticleMeshes: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in NiParticleMeshesData_f152b0.h
// NiParticles::particleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk160, meshes, kSelectiveUpdateRigid, a_selectiveUpdate, a_selectiveUpdateTransforms, a_rigid: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSGeometry.h"

class NiParticlesData : public NiObject
{
public:
    std::uint8_t unk10[0x80];  // 10
};

class NiParticleMeshesData : public NiParticlesData
{
public:
    NiPointer<NiAVObject> m_spParticleMeshes;  // 90; NiObject in NiParticleMeshesData_f152b0.h, here the type whose virtual function is called
};
static_assert(offsetof(NiParticleMeshesData, m_spParticleMeshes) == 0x90, "NiParticleMeshesData::m_spParticleMeshes offset");

class NiParticles : public BSGeometry
{
public:
    NiPointer<NiParticlesData> particleData;  // 158
    std::uint64_t              unk160;     // 160
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");

// A particle object whose particles are drawn from one mesh.
class NiParticleMeshes : public NiParticles
{
public:
    // The bit of NiAVObject::flags that marks a rigid object: the flag this override also reports as false.
    static constexpr std::uint32_t kSelectiveUpdateRigid = 1u << 4;

    void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid) override;  // 2B
};
