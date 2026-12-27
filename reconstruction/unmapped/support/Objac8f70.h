// Source exposure: mixed (the pinned image listing; the names of the CrashLogger PDB; through bshavok/hkPointerMapStorage_b08ae0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPointerMapStorage, hkMemoryAllocator: declared in bshavok/hkPointerMapStorage_b08ae0.h
// hkaRagdollInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// Objac8f70, bodies, ragdoll, unk00, unk80, FindBodyacad50, AddBodyac8f70, g_containerAllocator20bce08, a_body: GUESS(low); the callee looks an object up in the first array of the ragdoll
#pragma once

#include "../../bshavok/hkPointerMapStorage_b08ae0.h"

class hkpRigidBody;

class hkaRagdollInstance
{
public:
    // The place of a body in the ragdoll, or -1.
    std::int32_t FindBodyacad50(const hkpRigidBody* a_body) const;  // callee at 0xacad50
};

extern hkMemoryAllocator g_containerAllocator20bce08;  // the heap of Havok's containers

// Remembers some of the bodies of a ragdoll.
class Objac8f70
{
public:
    void AddBodyac8f70(const hkpRigidBody* a_body);  // compared: 0xac8f70

    std::uint64_t       unk00[0xE];  // 00
    hkPointerMapStorage bodies;      // 70
    std::uint64_t       unk80;       // 80
    hkaRagdollInstance* ragdoll;     // 88
};
static_assert(offsetof(Objac8f70, bodies) == 0x70, "Objac8f70::bodies offset");
static_assert(offsetof(Objac8f70, ragdoll) == 0x88, "Objac8f70::ragdoll offset");
