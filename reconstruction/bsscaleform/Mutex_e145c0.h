// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Mutex: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the lock object of the merged Mutex_e14e40.h has no members
// Mutex::Functione145c0, Lock, Lock::lockCount, Mutex::pImpl, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
class Lock
{
public:
    std::uint8_t unk00[0xC];  // 00
    // volatile: other threads change the count while they hold the mutex; the unlock at 0xe14e50 reads it afresh after lowering it
    volatile std::uint32_t lockCount;  // 0C
};
static_assert(offsetof(Lock, lockCount) == 0xC, "Lock::lockCount offset");

class Mutex
{
public:
    bool Functione145c0() const;  // compared: 0xe145c0

    std::uint8_t unk00[0x20];  // 00
    Lock*        pImpl;        // 20
};
static_assert(offsetof(Mutex, pImpl) == 0x20, "Mutex::pImpl offset");
}
