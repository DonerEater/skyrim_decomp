// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Host13048b0, Item13048b0, SRWLock13048b0, ExclusiveLockGuard13048b0: GUESS(low) STANDIN
// AcquireSRWLockExclusive13048b0, ReleaseSRWLockExclusive13048b0, IsExpired13048b0, CreateItem13048b0: GUESS(low)
// GetItem, lock, ptr, unk00, unk08, a_lock, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct SRWLock13048b0
{
    void* ptr;  // 00
};

void AcquireSRWLockExclusive13048b0(SRWLock13048b0* a_lock);  // external: 0x13821f0
void ReleaseSRWLockExclusive13048b0(SRWLock13048b0* a_lock);  // external: 0x1382250

class ExclusiveLockGuard13048b0
{
public:
    explicit ExclusiveLockGuard13048b0(SRWLock13048b0* a_lock) :
        lock(a_lock)
    {
        if (lock != nullptr) {
            AcquireSRWLockExclusive13048b0(lock);
        }
    }

    ~ExclusiveLockGuard13048b0()
    {
        if (lock != nullptr) {
            ReleaseSRWLockExclusive13048b0(lock);
        }
    }

private:
    SRWLock13048b0* lock;  // 00
};

struct Item13048b0
{
    std::uint8_t unk00[8];
};

// noinline: callee 0x13040a0 is out-of-line in the pinned image (reconstruction/std/Std_sptr_P12_575850.cpp).
extern template std::shared_ptr<Item13048b0>& std::shared_ptr<Item13048b0>::operator=(std::shared_ptr<Item13048b0>&&) noexcept;

bool IsExpired13048b0(Item13048b0* a_item);       // external: 0x1308e90
std::shared_ptr<Item13048b0> CreateItem13048b0(); // external: 0x1308520

class Host13048b0
{
public:
    std::shared_ptr<Item13048b0> GetItem();  // compared: 0x13048b0

    std::uint8_t                 unk00[8];  // 00
    SRWLock13048b0               lock;      // 08
    std::shared_ptr<Item13048b0> ptr;       // 10
};
static_assert(offsetof(Host13048b0, lock) == 0x08, "Host13048b0::lock offset");
static_assert(offsetof(Host13048b0, ptr) == 0x10, "Host13048b0::ptr offset");
