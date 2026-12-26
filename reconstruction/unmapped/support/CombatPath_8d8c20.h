// Source exposure: mixed (this project's unit for 0x8dd180; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CombatPath, CombatObject: EXE_RTTI STANDIN
// g_pathData3254a80, unk10, unk30, static_assert, offsetof, data, guard: GUESS(low)
// NiRefObject, NiPointer, Owner8dd180, BSWriteLockGuard, RemoveAt, held, lock: from the included headers, labelled there
#pragma once

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/ai/combat/Owner8dd180.h"

#include <cstddef>
#include <cstdint>

// The store of what is kept for each path. guess: the one object of its class.
extern Owner8dd180* g_pathData3254a80;

// The merged combat headers declare these classes on others of their own, and the path without its destructor.
class CombatObject : public NiRefObject
{
public:
    ~CombatObject() override;  // callee at 0x854f30
};

class CombatPath : public CombatObject
{
public:
    ~CombatPath() override;  // compared: 0x8d8c20

    std::uint32_t           unk10[8];  // 10
    NiPointer<CombatObject> unk30;     // 30
};
static_assert(offsetof(CombatPath, unk30) == 0x30, "unk30 offset");
