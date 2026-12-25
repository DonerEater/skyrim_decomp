// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock13821d0: GUESS(low) STANDIN; declared in the included header
// AcquireSRWLockShared_1382200, ReleaseSRWLockShared_1382260: CRASHLOGGER_PDB(59818@2026.10.24); the thunks carry the names of the Windows functions they reach
// SharedLockGuard_1308e30, Node1308e30, Owner1308e30, Function1308e30, unk00, lock, node, unk18: GUESS(low) STANDIN; the owner classes are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13821d0.h"

void AcquireSRWLockShared_1382200(Lock13821d0* a_lock);  // callee at 0x1382200
void ReleaseSRWLockShared_1382260(Lock13821d0* a_lock);  // callee at 0x1382260

// Holds a lock for reading, if it is given one, until the end of the scope.
class SharedLockGuard_1308e30
{
public:
    explicit SharedLockGuard_1308e30(Lock13821d0* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            AcquireSRWLockShared_1382200(lock);
        }
    }

    ~SharedLockGuard_1308e30()
    {
        if (lock) {
            ReleaseSRWLockShared_1382260(lock);
        }
    }

    Lock13821d0* lock;  // 00
};

struct Node1308e30
{
    std::uint8_t unk00[0x18];  // 00
    void*        unk18;        // 18; only compared with null
};
static_assert(offsetof(Node1308e30, unk18) == 0x18, "Node1308e30::unk18 offset");

struct Owner1308e30
{
    std::uint8_t unk00[0x18];  // 00
    Lock13821d0  lock;         // 18
    Node1308e30* node;         // 20
};
static_assert(offsetof(Owner1308e30, lock) == 0x18, "Owner1308e30::lock offset");
static_assert(offsetof(Owner1308e30, node) == 0x20, "Owner1308e30::node offset");

bool Function1308e30(Owner1308e30* a_owner);  // compared: 0x1308e30
