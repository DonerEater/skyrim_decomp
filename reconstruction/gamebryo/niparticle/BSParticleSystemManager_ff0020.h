// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleSystemManager: EXE_RTTI
// BSMasterParticleSystem, BSMasterParticleSystem::BSMasterParticleSystem, UpdateParticleSystemList: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiNode, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateMasterSystem, Functionff0440, Functionff0530, unk128, a_object, a_master, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "declarations/NiNode.h"

// Node that owns the particle systems attached to it.
class BSMasterParticleSystem : public NiNode
{
public:
    // The engine heap; the caller tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMasterParticleSystem();  // callee at 0xffb520

    void UpdateParticleSystemList();  // callee at 0xffb9f0

    std::uint64_t unk128[8];  // 128
};
static_assert(sizeof(BSMasterParticleSystem) == 0x168, "the allocation size CreateMasterSystem requests");

class BSParticleSystemManager
{
public:
    // The new master system that owns the object, or null when the object needs none.
    static BSMasterParticleSystem* CreateMasterSystem(NiAVObject* a_object);  // compared: 0xff0020

    static bool Functionff0440(NiAVObject* a_object, NiAVObject* a_master);  // callee at 0xff0440
    static bool Functionff0530(NiAVObject* a_object, NiAVObject* a_master);  // callee at 0xff0530
};
