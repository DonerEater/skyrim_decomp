// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations, CrashLogger PDB names and public symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Map7c82f0: declared in unmapped/support/Map7c82f0.h
// BSTSmartPointer, CountedObject: declared in bscore/BSTSmartPointer.h
// NoOpPreviousValueFunctor: declared in bsscript/BSTScatterTableBase_9bad10.h
// BSSpinLock, BSSpinLockGuard: declared in bscore/BSSpinLock.h and bscore/BSSpinLockGuard_199fa0.h
// SharedCache7c8730, FindOrLoad, a_key, a_out, unk00, map, lock, Load7c7370, a_unused, g_text3250840: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "unmapped/support/Map7c82f0.h"

extern const void* const g_text3250840;  // data at 0x3250840

// Loads the object that a_key names. The function does not read its second argument.
bool Load7c7370(const void* const& a_key, const void* const& a_unused, BSTSmartPointer<CountedObject>& a_out);  // callee at 0x7c7370

// Objects that were loaded, kept for the next request.
class SharedCache7c8730
{
public:
    // Finds the object of a_key, or loads it and keeps it. False if there is none.
    bool FindOrLoad(const void* const& a_key, BSTSmartPointer<CountedObject>& a_out);  // compared: 0x7c8730

    std::uint64_t unk00[3];  // 00
    Map7c82f0     map;       // 18
    BSSpinLock    lock;      // 48
};
static_assert(offsetof(SharedCache7c8730, map) == 0x18, "map offset");
static_assert(offsetof(SharedCache7c8730, lock) == 0x48, "lock offset");
