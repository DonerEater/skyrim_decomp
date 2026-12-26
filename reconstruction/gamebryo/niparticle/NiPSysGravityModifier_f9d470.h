// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityModifier, NiPSysModifier, NiPSysModifier::ProcessClone, gravityObj: CRASHLOGGER_PDB(59818@2026.10.24)
// name, order, NiParticleSystem, target, active: CRASHLOGGER_PDB(59818@2026.10.24)
// refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of NiRefObject there
// unkNN; NN is the offset: GUESS(low) STANDIN
// Adapted bodies: ProcessClone, after the merged twin unmapped/support/NiLookAtController_f7fa80.cpp
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../unmapped/support/NiLookAtController_f7fa80.h"

#include <cstddef>
#include <cstdint>

class NiAVObject;
class NiParticleSystem;

// One step of the work on the particles of a system. The table is partial; the calls to ProcessClone here are direct.
class NiPSysModifier
{
public:
    virtual ~NiPSysModifier();  // 00

    void ProcessClone(NiCloningProcess* a_cloning);  // callee at 0xfa11d0

    std::uint32_t     refCount;  // 08
    std::uint32_t     unk0C;     // 0C
    BSFixedString     name;      // 10
    std::uint32_t     order;     // 18
    std::uint32_t     unk1C;     // 1C
    NiParticleSystem* target;    // 20
    bool              active;    // 28
};
static_assert(offsetof(NiPSysModifier, target) == 0x20, "NiPSysModifier target offset");
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysGravityModifier : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xf9d470

    NiAVObject* gravityObj;  // 30
};
static_assert(offsetof(NiPSysGravityModifier, gravityObj) == 0x30, "NiPSysGravityModifier gravityObj offset");
