// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// ReadWriteLock_a46090, ReadLockGuard_a46090, FormBase_a46090, HandleRefObject_a46090, Actor_a46090, ActorPtr_a46090, ActorHandlePtr_a46090: GUESS(low)
// RefHandle_a46090, ExtraReserved_a46090, ExtraDataList_a46090, Furniture_a46090, Ref_a46090, VisitResult_a46090, MarkerVisitor_a46090, LookupActor_a46090, Functiona46090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ReadWriteLock_a46090
{
    void LockForRead();
    void UnlockForRead();

    std::uint32_t writerThread00;  // 00
    std::uint32_t lock04;          // 04
};
static_assert(sizeof(ReadWriteLock_a46090) == 0x8, "ReadWriteLock_a46090 size");

struct ReadLockGuard_a46090
{
    explicit ReadLockGuard_a46090(ReadWriteLock_a46090& a_lock) : lock00(&a_lock)
    {
        lock00->LockForRead();
    }
    ~ReadLockGuard_a46090()
    {
        if (lock00) {
            lock00->UnlockForRead();
        }
    }

    ReadWriteLock_a46090* lock00;  // 00
};

struct FormBase_a46090
{
    virtual ~FormBase_a46090();

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(FormBase_a46090) == 0x20, "FormBase_a46090 size");

struct HandleRefObject_a46090
{
    virtual ~HandleRefObject_a46090();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // Atomically release one handle reference count.
        if ((_InterlockedDecrement(&refCount08) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long refCount08;  // 08
};
static_assert(offsetof(HandleRefObject_a46090, refCount08) == 0x8, "refCount08 offset");

struct Actor_a46090 : FormBase_a46090, HandleRefObject_a46090
{
};

struct RefHandle_a46090
{
    std::uint32_t handle00;  // 00
};

struct ActorPtr_a46090
{
    ActorPtr_a46090() : ptr00(nullptr) {}
    ~ActorPtr_a46090()
    {
        if (ptr00) {
            ptr00->DecRefCount();
        }
    }

    Actor_a46090* ptr00;  // 00
};

void LookupActor_a46090(const RefHandle_a46090* a_handle, ActorPtr_a46090* a_out);

struct ActorHandlePtr_a46090 : ActorPtr_a46090
{
    explicit ActorHandlePtr_a46090(const RefHandle_a46090& a_handle)
    {
        LookupActor_a46090(&a_handle, this);
    }
};

struct ExtraReserved_a46090
{
    const RefHandle_a46090* GetActorHandle(RefHandle_a46090* a_out, std::uint32_t a_marker);
};

struct ExtraDataList_a46090
{
    ExtraReserved_a46090* GetByType(std::uint32_t a_type);

    std::uint8_t unk00[0x18];      // 00
    ReadWriteLock_a46090 lock18;   // 18
};
static_assert(offsetof(ExtraDataList_a46090, lock18) == 0x18, "lock18 offset");

enum VisitResult_a46090
{
    kStop_a46090 = 0,
    kContinue_a46090 = 1
};

struct Furniture_a46090
{
    bool HasMarker(std::uint32_t a_marker);

    template <class Fn>
    void ForEachMarker(Fn& a_fn)
    {
        VisitResult_a46090 result = kContinue_a46090;
        for (std::uint32_t i = 0; result == kContinue_a46090 && i < 0x19; ++i) {
            if (HasMarker(i)) {
                result = a_fn(i);
            }
        }
    }
};

struct Ref_a46090
{
    bool IsFurniture();
    bool IsMarkerInUse(std::uint32_t a_marker, bool a_flag);

    std::uint8_t unk00[0x40];      // 00
    Furniture_a46090* base40;      // 40
    std::uint8_t unk48[0x28];      // 48
    ExtraDataList_a46090 extra70;  // 70
};
static_assert(offsetof(Ref_a46090, base40) == 0x40, "base40 offset");
static_assert(offsetof(Ref_a46090, extra70) == 0x70, "extra70 offset");

bool Functiona46090(void* a_vm, std::uint32_t a_stackId, Ref_a46090* a_ref, bool a_ignoreReserved);  // compared: 0xa46090
