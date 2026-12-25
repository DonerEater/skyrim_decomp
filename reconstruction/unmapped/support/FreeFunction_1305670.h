// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock13821d0: GUESS(low) STANDIN; declared in the included header
// AcquireSRWLockShared_1382200, ReleaseSRWLockShared_1382260: CRASHLOGGER_PDB(59818@2026.10.24); the thunks carry the names of the Windows functions they reach
// SharedLockGuard_1305670, Entry1305670, View1305670, Function1305670, unk00, lock, unk10, text, entry, g_emptyText_1b58020: GUESS(low) STANDIN; the owner classes are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13821d0.h"

void AcquireSRWLockShared_1382200(Lock13821d0* a_lock);  // callee at 0x1382200
void ReleaseSRWLockShared_1382260(Lock13821d0* a_lock);  // callee at 0x1382260

// Holds a lock for reading, if it is given one, until the end of the scope.
class SharedLockGuard_1305670
{
public:
    explicit SharedLockGuard_1305670(Lock13821d0* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            AcquireSRWLockShared_1382200(lock);
        }
    }

    ~SharedLockGuard_1305670()
    {
        if (lock) {
            ReleaseSRWLockShared_1382260(lock);
        }
    }

    Lock13821d0* lock;  // 00
};

// An entry with a text at its end. Only the text's address is taken, so its length is not known.
struct Entry1305670
{
    void*        unk00;        // 00
    Lock13821d0  lock;         // 08
    std::uint8_t unk10[0x38];  // 10
    char         text[1];      // 48
};
static_assert(offsetof(Entry1305670, lock) == 0x8, "Entry1305670::lock offset");
static_assert(offsetof(Entry1305670, text) == 0x48, "Entry1305670::text offset");

struct View1305670
{
    void*         unk00;  // 00
    Entry1305670* entry;  // 08
};
static_assert(offsetof(View1305670, entry) == 0x8, "View1305670::entry offset");

extern const char g_emptyText_1b58020[];  // the text given when there is no entry

const char* Function1305670(View1305670* a_view);  // compared: 0x1305670
