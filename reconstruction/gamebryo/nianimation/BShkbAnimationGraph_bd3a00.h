// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body; offsets, slots and the way the world is reached come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_7_f4.cpp:131
// hkbRagdollDriver, character, ragdoll, hkbCharacter, hkaRagdollInstance, rigidBodies: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkaRagdollInstance::sub_140B15F20: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionac6cb0, GetWorld, driver, firstBody, lock, unk00: GUESS(low)
// hkArray: from bshavok/hkArray.h; BShkbAnimationGraph: from gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h; WorldLock, ahkpWorld, hkpRigidBody: from bshavok/bhkWorld_bd3a00.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkWorld_bd3a00.h"
#include "bshavok/hkArray.h"
#include "gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h"

// The bodies and joints of a ragdoll. Partial view.
class hkaRagdollInstance
{
public:
    // guess: takes the bodies and joints out of the world
    void sub_140B15F20();  // callee at 0xbf4cf0

    // The world the first body is in, or null when it is in none.
    ahkpWorld* GetWorld() const
    {
        const hkpRigidBody* const firstBody = rigidBodies._data[0];
        return firstBody ? static_cast<ahkpWorld*>(firstBody->world) : nullptr;
    }

    std::uint64_t          unk00[2];     // 00
    hkArray<hkpRigidBody*> rigidBodies;  // 10
};
static_assert(offsetof(hkaRagdollInstance, rigidBodies) == 0x10, "hkaRagdollInstance::rigidBodies offset");

// What lets a character be moved by a ragdoll. Partial view.
class hkbRagdollDriver
{
public:
    hkaRagdollInstance* Functionac6cb0();  // callee at 0xac6cb0, returns the ragdoll

    std::uint64_t       unk00[16];  // 00
    hkbCharacter*       character;  // 80
    hkaRagdollInstance* ragdoll;    // 88
};

inline hkaRagdollInstance* BShkbAnimationGraph::GetRagdoll() const
{
    hkbRagdollDriver* const driver = characterInstance.ragdollDriver;
    if (!driver) {
        return nullptr;
    }
    return driver->Functionac6cb0();
}
