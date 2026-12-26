// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11f5e60, Target_11f5e60, RefPtr_11f5e60, Entry_11f5e60, Lock_11f5e60, Owner_11f5e60, LockForRead_11f5e60, UnlockForRead_11f5e60, HashKey_11f5e60, DispatchTarget_11f5e60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Target_11f5e60
{
    virtual ~Target_11f5e60();

    // Increments the shared intrusive reference count.
    inline void IncRef()
    {
        // Increment shared intrusive reference count atomically.
        _InterlockedIncrement(&refCount28);
    }

    // Decrements the shared intrusive reference count and deletes this object on the last release.
    inline void DecRef()
    {
        // Decrement shared intrusive reference count atomically.
        if (_InterlockedExchangeAdd(&refCount28, -1) == 1) {
            delete this;
        }
    }

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    long          refCount28;
};
static_assert(offsetof(Target_11f5e60, refCount28) == 0x28, "Target_11f5e60::refCount28");

struct RefPtr_11f5e60
{
    Target_11f5e60* ptr = nullptr;

    // Releases the held target reference when leaving scope.
    inline ~RefPtr_11f5e60()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    // Assigns a_rhs, incrementing the new target before releasing any previous target.
    inline RefPtr_11f5e60& operator=(const RefPtr_11f5e60& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            Target_11f5e60* const old = ptr;
            Target_11f5e60* const added = a_rhs.ptr;
            if (added != nullptr) {
                added->IncRef();
            }
            ptr = added;
            if (old != nullptr) {
                old->DecRef();
            }
        }
        return *this;
    }
};
static_assert(sizeof(RefPtr_11f5e60) == 0x8, "RefPtr_11f5e60 size");

struct Entry_11f5e60
{
    std::uint64_t  key00;
    RefPtr_11f5e60 value08;
    Entry_11f5e60* next10;
};
static_assert(sizeof(Entry_11f5e60) == 0x18, "Entry_11f5e60 size");

struct Lock_11f5e60
{
    std::uint32_t unk00;
    std::uint32_t unk04;
};

struct Owner_11f5e60
{
    std::uint64_t  unk00[530];
    Lock_11f5e60   lock1090;
    std::uint64_t  unk1098;
    std::uint32_t  unk10A0;
    std::uint32_t  capacity10A4;
    std::uint64_t  unk10A8;
    Entry_11f5e60* sentinel10B0;
    std::uint64_t  unk10B8;
    Entry_11f5e60* entries10C0;
};
static_assert(offsetof(Owner_11f5e60, lock1090) == 0x1090, "Owner_11f5e60::lock1090");
static_assert(offsetof(Owner_11f5e60, capacity10A4) == 0x10A4, "Owner_11f5e60::capacity10A4");
static_assert(offsetof(Owner_11f5e60, sentinel10B0) == 0x10B0, "Owner_11f5e60::sentinel10B0");
static_assert(offsetof(Owner_11f5e60, entries10C0) == 0x10C0, "Owner_11f5e60::entries10C0");

void          LockForRead_11f5e60(Lock_11f5e60* a_lock);
void          UnlockForRead_11f5e60(Lock_11f5e60* a_lock);
void          HashKey_11f5e60(std::uint32_t* a_out, std::uint64_t a_key);
std::uint32_t DispatchTarget_11f5e60(Target_11f5e60* a_target, void* a_arg3, void* a_arg4, void* a_arg5);

std::uint32_t Function11f5e60(
    Owner_11f5e60*       a_self,
    const std::uint64_t* a_key,
    void*                a_arg3,
    void*                a_arg4,
    void*                a_arg5);  // compared: 0x11f5e60
