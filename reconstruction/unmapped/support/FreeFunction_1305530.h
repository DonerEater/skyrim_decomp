// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock13821d0: GUESS(low) STANDIN; declared in the included header
// AcquireSRWLockShared_1382200, ReleaseSRWLockShared_1382260: CRASHLOGGER_PDB(59818@2026.10.24); the thunks carry the names of the Windows functions they reach
// SharedLockGuard_1305530, Record1305530, Handle1305530, Function1305530, unk00, lock, unk10, value, record: GUESS(low) STANDIN; the owner classes are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13821d0.h"

void AcquireSRWLockShared_1382200(Lock13821d0* a_lock);  // callee at 0x1382200
void ReleaseSRWLockShared_1382260(Lock13821d0* a_lock);  // callee at 0x1382260

// Holds a lock for reading, if it is given one, until the end of the scope.
class SharedLockGuard_1305530
{
public:
    explicit SharedLockGuard_1305530(Lock13821d0* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            AcquireSRWLockShared_1382200(lock);
        }
    }

    ~SharedLockGuard_1305530()
    {
        if (lock) {
            ReleaseSRWLockShared_1382260(lock);
        }
    }

    Lock13821d0* lock;  // 00
};

// A record whose value is read under its lock.
struct Record1305530
{
    void*         unk00;         // 000
    Lock13821d0   lock;          // 008
    std::uint8_t  unk10[0x13C];  // 010
    std::uint32_t value;         // 14C
};
static_assert(offsetof(Record1305530, lock) == 0x8, "Record1305530::lock offset");
static_assert(offsetof(Record1305530, value) == 0x14C, "Record1305530::value offset");

struct Handle1305530
{
    void*          unk00;   // 00
    Record1305530* record;  // 08
};
static_assert(offsetof(Handle1305530, record) == 0x8, "Handle1305530::record offset");

std::uint32_t Function1305530(Handle1305530* a_handle);  // compared: 0x1305530
