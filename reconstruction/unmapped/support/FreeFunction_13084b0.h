// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock13821d0: GUESS(low) STANDIN; declared in the included header
// AcquireSRWLockExclusive_13821f0, ReleaseSRWLockExclusive_1382250: CRASHLOGGER_PDB(59818@2026.10.24); the thunks carry the names of the Windows functions they reach
// ExclusiveLockGuard_13084b0, State13084b0, Function13084b0, unk00, lock, unk20, active: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13821d0.h"

void AcquireSRWLockExclusive_13821f0(Lock13821d0* a_lock);  // callee at 0x13821f0
void ReleaseSRWLockExclusive_1382250(Lock13821d0* a_lock);  // callee at 0x1382250

// Holds a lock for writing, if it is given one, until the end of the scope.
class ExclusiveLockGuard_13084b0
{
public:
    explicit ExclusiveLockGuard_13084b0(Lock13821d0* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            AcquireSRWLockExclusive_13821f0(lock);
        }
    }

    ~ExclusiveLockGuard_13084b0()
    {
        if (lock) {
            ReleaseSRWLockExclusive_1382250(lock);
        }
    }

    Lock13821d0* lock;  // 00
};

// An object with a flag that is changed under its lock.
struct State13084b0
{
    std::uint8_t unk00[0x18];  // 00
    Lock13821d0  lock;         // 18
    std::uint8_t unk20[0x90];  // 20
    bool         active;       // B0
};
static_assert(offsetof(State13084b0, lock) == 0x18, "State13084b0::lock offset");
static_assert(offsetof(State13084b0, active) == 0xB0, "State13084b0::active offset");

bool Function13084b0(State13084b0* a_state);  // compared: 0x13084b0
