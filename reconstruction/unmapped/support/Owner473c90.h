// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names); unmapped/support/BGSProcedureLockUnlockExecState_477380.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x477380 (reconstruction/unmapped/support/BGSProcedureLockUnlockExecState_477380.cpp).
// SPDX-License-Identifier: CC0-1.0
// BGSLoadGameBuffer, BSFixedString: declared in the included BGSProcedureLockUnlockExecState_477380.h, labelled there
// Function473c90, Owner473c90, subState08, buffer: GUESS(low) STANDIN
// LockUnlockSubState, Create, FindFactory, GetLockUnlockFactoryMap, LoadDataEndian, LoadFixedString, LoadGame, LockUnlockFactory: from unmapped/support/BGSProcedureLockUnlockExecState_477380.h, labelled there
// context, factory, hasSubState, subState, typeName: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include "BGSProcedureLockUnlockExecState_477380.h"

// An object that keeps an optional nested execution state.
class Owner473c90
{
public:
    virtual ~Owner473c90();

    // Loads the optional nested execution state by its factory name.
    void Function473c90(BGSLoadGameBuffer* buffer, const void* context);  // compared: 0x473c90

    LockUnlockSubState* subState08;
};
static_assert(offsetof(Owner473c90, subState08) == 0x08, "subState08 offset");
