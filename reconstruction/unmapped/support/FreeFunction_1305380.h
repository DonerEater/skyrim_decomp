// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock_1305380, ScopedLock_1305380, GetLock_12fd130, GetMap_12fc9c0, Function1305380: GUESS(low)
#pragma once

#include <cstdint>
#include <map>
#include <memory>

struct Lock_1305380 {
    void Enter_13821f0();
    void Leave_1382250();
};

struct ScopedLock_1305380 {
    explicit ScopedLock_1305380(Lock_1305380* a_lock) : lock(a_lock)
    {
        if (lock != nullptr) {
            lock->Enter_13821f0();
        }
    }

    ~ScopedLock_1305380()
    {
        if (lock != nullptr) {
            lock->Leave_1382250();
        }
    }

    Lock_1305380* lock;
};

Lock_1305380* GetLock_12fd130();
std::map<std::uint64_t, std::shared_ptr<void>>* GetMap_12fc9c0();

std::uint64_t Function1305380(const void* target);  // compared: 0x1305380
