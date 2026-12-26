// Source exposure: mixed (the pinned image listing; CrashLogger PDB names in the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RepeatedCheck1388610, atomic, closed, requested, unk02, lock, unk60, lastCheck, Function1388610, a_check: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "FreeFunction_13abc50.h"
#include "TransferTimes_140bef0.h"

// A check that is repeated from time to time.
struct RepeatedCheck1388610
{
    std::atomic<bool>                     closed;     // 00
    std::atomic<bool>                     requested;  // 01
    std::uint8_t                          unk02[0x56];
    SRWLock1308e90                        lock;       // 58
    void*                                 unk60;      // 60
    std::int64_t                          lastCheck;  // 68, nanoseconds of the steady clock
};
static_assert(offsetof(RepeatedCheck1388610, requested) == 0x1, "RepeatedCheck1388610::requested offset");
static_assert(offsetof(RepeatedCheck1388610, lock) == 0x58, "RepeatedCheck1388610::lock offset");
static_assert(offsetof(RepeatedCheck1388610, lastCheck) == 0x68, "RepeatedCheck1388610::lastCheck offset");

bool Function1388610(RepeatedCheck1388610& a_check);  // compared: 0x1388610
