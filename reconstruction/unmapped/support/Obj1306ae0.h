// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1306ae0, Lock1306ae0, LockGuard1306ae0, unk00, lock08, unk09, item, lock, Acquire, Release, ClearIfEqual, a_lock, a_other: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Lock1306ae0
{
    void Acquire();  // callee at 0x13821f0
    void Release();  // callee at 0x1382250
};

struct LockGuard1306ae0
{
    explicit LockGuard1306ae0(Lock1306ae0* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            lock->Acquire();
        }
    }

    ~LockGuard1306ae0()
    {
        if (lock) {
            lock->Release();
        }
    }

    Lock1306ae0* lock;  // 00
};

class Obj1306ae0
{
public:
    bool ClearIfEqual(std::shared_ptr<void> a_other);  // compared: 0x1306ae0

    std::uint64_t         unk00;   // 00
    Lock1306ae0           lock08;  // 08
    std::uint8_t          unk09[7]; // 09
    std::shared_ptr<void> item;    // 10
};
static_assert(offsetof(Obj1306ae0, lock08) == 0x08, "Obj1306ae0::lock08 offset");
static_assert(offsetof(Obj1306ae0, item) == 0x10, "Obj1306ae0::item offset");
