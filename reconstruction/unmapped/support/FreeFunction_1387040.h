// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock_1387040, LockGuard_1387040, Time_1387040, Account_1387040, WeakAccountRef_1387040, State_1387040, Holder_1387040, AcquireLock_1387040, ReleaseLock_1387040, Function1387040: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Lock_1387040 {
    void* ptr00;
};
static_assert(sizeof(Lock_1387040) == 0x08, "Lock_1387040 size");

void AcquireLock_1387040(Lock_1387040* lock);
void ReleaseLock_1387040(Lock_1387040* lock);

struct LockGuard_1387040 {
    explicit LockGuard_1387040(Lock_1387040* lock) : lock00(lock)
    {
        if (lock00 != nullptr) {
            AcquireLock_1387040(lock00);
        }
    }

    ~LockGuard_1387040()
    {
        if (lock00 != nullptr) {
            ReleaseLock_1387040(lock00);
        }
    }

    Lock_1387040* lock00;
};
static_assert(sizeof(LockGuard_1387040) == 0x08, "LockGuard_1387040 size");

struct Time_1387040 {
    Time_1387040() : value00(0) {}

    std::int64_t value00;
};
static_assert(sizeof(Time_1387040) == 0x08, "Time_1387040 size");

struct Account_1387040 {
    Time_1387040 GetTimeToRefresh();
    Time_1387040 GetTimeToExpire();
};

struct WeakAccountRef_1387040 {
    std::shared_ptr<Account_1387040> Lock() const;

    Account_1387040* ptr00;
    void* ctrl08;
};
static_assert(sizeof(WeakAccountRef_1387040) == 0x10, "WeakAccountRef_1387040 size");

struct State_1387040 {
    void ApplyAccount(std::shared_ptr<Account_1387040> account)
    {
        LockGuard_1387040 guard(&lock58);
        flag60 = false;
        refreshTime68 = account->GetTimeToRefresh();
        expireTime70 = account->GetTimeToExpire();
    }

    std::uint8_t unk00[0x58];
    Lock_1387040 lock58;
    bool flag60;
    std::uint8_t unk61[0x07];
    Time_1387040 refreshTime68;
    Time_1387040 expireTime70;
};
static_assert(offsetof(State_1387040, lock58) == 0x58, "State_1387040 lock58 offset");
static_assert(offsetof(State_1387040, refreshTime68) == 0x68, "State_1387040 refreshTime68 offset");

struct Holder_1387040 {
    std::uint8_t unk00[0x28];
    WeakAccountRef_1387040 weakAccount28;
    State_1387040 state38;
};
static_assert(offsetof(Holder_1387040, weakAccount28) == 0x28, "Holder_1387040 weakAccount28 offset");
static_assert(offsetof(Holder_1387040, state38) == 0x38, "Holder_1387040 state38 offset");

void Function1387040(Holder_1387040* self);  // compared: 0x1387040
