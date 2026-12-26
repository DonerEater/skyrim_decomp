// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through BSFixedString.h, community declarations and Address Library names; through BSTArray.h, community declarations; through NiPointer.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing, except the inline NiRefObject destructor, which is treated as adapted; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 (similar body: NiRefObject::~NiRefObject, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// CombatBehaviorResource: EXE_RTTI
// CombatBehaviorController, CombatBehaviorController::RemoveResource: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorResource::controller, ::name, ::owner, ::entriesA, ::entriesB, a_resource: GUESS(low); the member names of CombatBehaviorResource_871650.h
// Adapted bodies: NiRefObject::~NiRefObject, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:11, MIT. The same NiRefObject::~NiRefObject body also appears in powerof3/CommonLibSSE@654e55f src/RE/N/NiRefObject.cpp:11 (GPL-3.0). No code was adapted from the fork
// NiRefObject::~NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

class CombatBehaviorResource;

class CombatBehaviorController
{
public:
    void RemoveResource(CombatBehaviorResource* a_resource);
};

// Defined inline here because the compared function contains it.
inline NiRefObject::~NiRefObject()
{
    // The total is shared by every engine thread.
    _InterlockedDecrement(&ms_totalObjects);
}

// Something combat behaviours share; it takes itself off its controller when it goes.
class CombatBehaviorResource : public NiRefObject
{
public:
    ~CombatBehaviorResource() override;

    CombatBehaviorController* controller;  // 10
    BSFixedString name;                    // 18
    void* owner;                           // 20
    BSTArray<void*> entriesA;              // 28; the element type is not known
    BSTArray<void*> entriesB;              // 40; the element type is not known
};
static_assert(offsetof(CombatBehaviorResource, entriesB) == 0x40, "CombatBehaviorResource::entriesB offset");
static_assert(sizeof(CombatBehaviorResource) == 0x58, "CombatBehaviorResource size");
