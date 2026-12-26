// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock_13088b0, AcquireShared_13088b0, ReleaseShared_13088b0, SharedLockGuard_13088b0, DefaultSub_13088b0, Inner_13088b0, Owner_13088b0, Function13088b0, ptr, lock, unk00, unk000, sub9C0, lock18, ptr20, a_lock, a_val, a_self, s_default, guard: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

struct Lock_13088b0
{
    void* ptr;  // 00
};
static_assert(sizeof(Lock_13088b0) == 0x8, "Lock_13088b0 size");

void AcquireShared_13088b0(Lock_13088b0* a_lock);  // external: 0x1382200
void ReleaseShared_13088b0(Lock_13088b0* a_lock);  // external: 0x1382260

class SharedLockGuard_13088b0
{
public:
    explicit SharedLockGuard_13088b0(Lock_13088b0* a_lock) :
        lock(a_lock)
    {
        if (lock != nullptr) {
            AcquireShared_13088b0(lock);
        }
    }

    ~SharedLockGuard_13088b0() noexcept
    {
        if (lock != nullptr) {
            ReleaseShared_13088b0(lock);
        }
    }

private:
    Lock_13088b0* lock;  // 00
};

struct DefaultSub_13088b0
{
    constexpr explicit DefaultSub_13088b0(std::uint64_t a_val) :
        unk00(a_val)
    {}

    ~DefaultSub_13088b0();  // external: 0x17b8960

    std::uint64_t unk00;  // 00
};

struct Inner_13088b0
{
    std::uint8_t       unk000[0x9C0];  // 000
    DefaultSub_13088b0 sub9C0;         // 9C0
};
static_assert(offsetof(Inner_13088b0, sub9C0) == 0x9C0, "Inner_13088b0::sub9C0 offset");

struct Owner_13088b0
{
    std::uint8_t   unk00[0x18];  // 00
    Lock_13088b0   lock18;       // 18
    Inner_13088b0* ptr20;        // 20
};
static_assert(offsetof(Owner_13088b0, lock18) == 0x18, "Owner_13088b0::lock18 offset");
static_assert(offsetof(Owner_13088b0, ptr20) == 0x20, "Owner_13088b0::ptr20 offset");

// Acquires the shared lock at +0x18 and returns ptr20->sub9C0 or a static fallback when ptr20 is null.
const DefaultSub_13088b0* Function13088b0(Owner_13088b0* a_self);  // compared: 0x13088b0
