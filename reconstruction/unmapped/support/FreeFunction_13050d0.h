// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock_13050d0, LockGuard_13050d0, Value_13050d0, ValuePtr_13050d0, ValueMap_13050d0, GetLock_12fd130, GetMap_12fc9c0, Function13050d0, Acquire_13821f0, Release_1382250, lock00: GUESS(low)
#pragma once

#include <cstdint>
#include <map>
#include <memory>

struct Lock_13050d0
{
    void Acquire_13821f0();  // callee: 0x13821f0
    void Release_1382250();  // callee: 0x1382250
};

struct LockGuard_13050d0
{
    explicit LockGuard_13050d0(Lock_13050d0* a_lock)
        : lock00(a_lock)
    {
        if (lock00) {
            lock00->Acquire_13821f0();
        }
    }

    ~LockGuard_13050d0()
    {
        if (lock00) {
            lock00->Release_1382250();
        }
    }

    Lock_13050d0* lock00;
};

struct Value_13050d0;

using ValuePtr_13050d0 = std::shared_ptr<Value_13050d0>;
using ValueMap_13050d0 = std::map<std::uint64_t, ValuePtr_13050d0>;

Lock_13050d0*     GetLock_12fd130();  // callee: 0x12fd130
ValueMap_13050d0* GetMap_12fc9c0();   // callee: 0x12fc9c0

ValuePtr_13050d0 Function13050d0(std::uint64_t a_key);  // compared: 0x13050d0
