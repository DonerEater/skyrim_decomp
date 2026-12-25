// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AsyncOperationProxy: EXE_RTTI; declared in the included header
// AcquireSRWLockExclusive_13821f0, ReleaseSRWLockExclusive_1382250: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included headers
// Object12fc0e0, Function1382c70, LockGuard_12f9b10, Lock13821d0: GUESS(low) STANDIN; declared in the included headers
// Object13876a0, Function13876a0, unkE8, first, unk1D0, second: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "AsyncOperationProxy_12ed7e0.h"
#include "FreeFunction_12fc0e0.h"

// An object with a locked list of entries, like its base, and two operations that it runs through proxies.
// Function13876a0 is in slot 04 of its table, where the base class has Function12fc0e0.
class Object13876a0 : public Object12fc0e0
{
public:
    std::uint8_t        unkE8[0xD0];   // 0E8
    AsyncOperationProxy first;         // 1B8
    std::uint8_t        unk1D0[0x10];  // 1D0; the rest of the proxy, which its header does not declare
    AsyncOperationProxy second;        // 1E0
};
static_assert(offsetof(Object13876a0, first) == 0x1B8, "Object13876a0::first offset");
static_assert(offsetof(Object13876a0, second) == 0x1E0, "Object13876a0::second offset");

void Function13876a0(Object13876a0* a_object);  // compared: 0x13876a0
