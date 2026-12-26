// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target1462140, Unk_00, Unk_01, Unk_02, Cancel, Finish, Lock1462140, Release, Shared1462140, unk00, lock, HeldLock1462140, shared, LockedTarget1462140, target, held, Handle1462140, Lock, Detach, lock, unk10, unk18, OwnerNotice1462140, onFinished, owner, a_owner, Operation1462140, handle, notice: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Target1462140
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Cancel();  // 03
    virtual void Finish();  // 04
};

struct Lock1462140
{
    void Release();  // callee at 0x12ed4a0
};

struct Shared1462140
{
    std::uint64_t unk00[2];  // 00
    Lock1462140   lock;      // 10
};
static_assert(offsetof(Shared1462140, lock) == 0x10, "Shared1462140::lock offset");

// Holds the lock of a shared object until the end of the scope.
struct HeldLock1462140
{
    // noexcept: the exception data has a terminate state here.
    ~HeldLock1462140() noexcept
    {
        if (shared) {
            shared->lock.Release();
        }
    }

    Shared1462140* shared;  // 00
};

// A target that stays locked while it is used.
struct LockedTarget1462140
{
    Target1462140*  target;  // 00
    HeldLock1462140 held;    // 08
};
static_assert(sizeof(LockedTarget1462140) == 0x10, "LockedTarget1462140 size");

// The handle of an operation.
struct Handle1462140
{
    ~Handle1462140() { Detach(); }

    void Detach();  // callee at 0x146c010

    LockedTarget1462140 Lock();  // callee at 0x1467070

    Target1462140* target;  // 00
    Shared1462140* lock;    // 08, shared with everyone who refers to the target
    std::uint64_t  unk10;   // 10
    std::uint64_t  unk18;   // 18
};
static_assert(sizeof(Handle1462140) == 0x20, "Handle1462140 size");

// Tells the owner when it goes away.
struct OwnerNotice1462140
{
    ~OwnerNotice1462140()
    {
        if (onFinished) {
            onFinished(owner);
        }
        owner = nullptr;
    }

    void* owner;                         // 00
    void  (*onFinished)(void* a_owner);  // 08
};

// An operation that ends with this object.
class Operation1462140
{
public:
    ~Operation1462140();  // compared: 0x1462140

    Handle1462140      handle;  // 00
    OwnerNotice1462140 notice;  // 20
};
static_assert(offsetof(Operation1462140, notice) == 0x20, "Operation1462140::notice offset");
