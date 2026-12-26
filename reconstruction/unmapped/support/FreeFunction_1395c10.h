// Source exposure: mixed (CrashLogger PDB names in FreeFunction_13052c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock13052c0, SharedLockGuard13052c0: from FreeFunction_13052c0.h, labelled there
// ResultPtr1395c10, Target1395c10, Struct1395c10, Function1395c10, GetValue, ptr, unk00, lock20, value28, sp20, a_this, a_out, a_ptr: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_13052c0.h"

// Wrapper returned via hidden sret pointer because of its user-declared constructor.
struct ResultPtr1395c10
{
    explicit ResultPtr1395c10(void* a_ptr) : ptr(a_ptr) {}

    void* ptr;  // 00
};

// Target held via shared_ptr by Struct1395c10, protecting value28 with a shared lock.
struct Target1395c10
{
    ResultPtr1395c10 GetValue()
    {
        const SharedLockGuard13052c0 guard(&lock20);
        return ResultPtr1395c10(value28);
    }

    std::uint8_t unk00[0x20];  // 00
    Lock13052c0  lock20;       // 20
    void*        value28;      // 28
};

// Reads value28 under the atomically loaded target's shared lock.
struct Struct1395c10
{
    std::uint8_t                    unk00[0x20];  // 00
    std::shared_ptr<Target1395c10>  sp20;         // 20
};

// Atomically loads the shared target and writes its guarded pointer (or null) to a_out.
ResultPtr1395c10& Function1395c10(Struct1395c10* a_this, ResultPtr1395c10& a_out);  // compared: 0x1395c10
