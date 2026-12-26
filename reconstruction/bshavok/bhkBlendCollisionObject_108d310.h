// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code through bhkSPCollisionObject_109ee70.h; names from a sibling symbol file through bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBlendCollisionObject: EXE_RTTI
// bhkCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// Function105d0e0, a_data, unk28, unk2C, unk30, g_updatePhase_tls_0x9e8: GUESS(low)
// GetRigidBody: the merged Unlock2fa190.h declares the callee as Unlock2fa190::Function2fa190, before its class was known
#pragma once

#include "bshavok/bhkSPCollisionObject_109ee70.h"

class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();    // callee at 0x2fa190
    void          Function105d0e0();  // callee at 0x105d0e0
};

// A collision object that blends between the animation and the simulation.
class bhkBlendCollisionObject : public bhkCollisionObject
{
public:
    void Update(const NiUpdateData& a_data) override;  // 26, compared: 0x108d310

    float         unk28;  // 28
    float         unk2C;  // 2C
    std::uint32_t unk30;  // 30
    bhkWorld*     world;  // 38
};
static_assert(offsetof(bhkBlendCollisionObject, world) == 0x38, "bhkBlendCollisionObject world offset");

// What the running thread is doing with the scene.
extern __declspec(thread) std::uint32_t g_updatePhase_tls_0x9e8;
