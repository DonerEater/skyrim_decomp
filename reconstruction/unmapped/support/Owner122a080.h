// Source exposure: mixed (the pinned image listing; community headers through BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BSReadWriteLock, BSWriteLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Owner122a080, BasePrimary122a080, BasePlanner122a080, BasePathManager122a080, BaseQuery122a080, BaseSet122a080, StateProvider122a080, PathSubObj122a080, PathObj122a080, SharedObj122a080, RefPtr122a080, NiPtr122a080: GUESS(low) STANDIN
// Function122a080, AcquireSubObj, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, IncRef, DecRef, refCount, ptr, subObj, stateProvider, lock, state, pathObj, sharedObj, unk04, unk08, unk0C, held, incoming, existing, a_path, a_shared, a_rhs, a_out, guard, sub: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"

// Reference-counted sub-object attached to a path object.
class PathSubObj122a080
{
public:
    virtual ~PathSubObj122a080();  // 00

    // Atomically increments the intrusive reference count.
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Atomically decrements the intrusive reference count and returns the updated count.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    // volatile: updated through interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(PathSubObj122a080, refCount) == 0x08, "PathSubObj122a080::refCount offset");

// Intrusive smart pointer for reference-counted objects with virtual or non-virtual teardown.
template <class T>
class RefPtr122a080
{
public:
    // Initializes an empty smart pointer.
    RefPtr122a080() : ptr(nullptr) {}

    // Releases the owned reference if non-null.
    ~RefPtr122a080()
    {
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Replaces the owned object with the reference held by a_rhs.
    RefPtr122a080& operator=(const RefPtr122a080& a_rhs)
    {
        T* const incoming = a_rhs.ptr;
        T* const existing = ptr;
        if (incoming != existing) {
            if (incoming) {
                incoming->IncRef();
            }
            ptr = incoming;
            if (existing && existing->DecRef() == 0) {
                delete existing;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// Intrusive smart pointer checking existing pointer before incoming on assignment.
template <class T>
class NiPtr122a080
{
public:
    // Initializes an empty smart pointer.
    NiPtr122a080() : ptr(nullptr) {}

    // Releases the owned reference if non-null.
    ~NiPtr122a080()
    {
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Replaces the owned object with the reference held by a_rhs.
    NiPtr122a080& operator=(const NiPtr122a080& a_rhs)
    {
        T* const existing = ptr;
        T* const incoming = a_rhs.ptr;
        if (incoming != existing) {
            if (incoming) {
                incoming->IncRef();
            }
            ptr = incoming;
            if (existing && existing->DecRef() == 0) {
                delete existing;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// Reference-counted path object carrying a lazy sub-object at offset 0xF8.
class PathObj122a080
{
public:
    virtual ~PathObj122a080();  // 00

    // Atomically increments the intrusive reference count.
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Atomically decrements the intrusive reference count and returns the updated count.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    // volatile: updated through interlocked intrinsics
    volatile long                   refCount;     // 08
    std::uint8_t                    unk0C[0xEC];  // 0C
    NiPtr122a080<PathSubObj122a080> subObj;       // F8
};
static_assert(offsetof(PathObj122a080, refCount) == 0x08, "PathObj122a080::refCount offset");
static_assert(offsetof(PathObj122a080, subObj) == 0xF8, "PathObj122a080::subObj offset");

// Non-virtual intrusive reference-counted shared object freed at size 0xB0.
class SharedObj122a080
{
public:
    ~SharedObj122a080();  // external: 0x11d7300

    // Atomically increments the intrusive reference count.
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Atomically decrements the intrusive reference count and returns the updated count.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    // volatile: updated through interlocked intrinsics
    volatile long refCount;     // 00
    std::uint8_t  unk04[0xAC];  // 04
};
static_assert(sizeof(SharedObj122a080) == 0xB0, "SharedObj122a080 size");

// Interface queried at slot 14 (offset 0x70) for a default path sub-object.
class StateProvider122a080
{
public:
    virtual void Slot00();                                                // 00
    virtual void Slot01();                                                // 01
    virtual void Slot02();                                                // 02
    virtual void Slot03();                                                // 03
    virtual void Slot04();                                                // 04
    virtual void Slot05();                                                // 05
    virtual void Slot06();                                                // 06
    virtual void Slot07();                                                // 07
    virtual void Slot08();                                                // 08
    virtual void Slot09();                                                // 09
    virtual void Slot0A();                                                // 0A
    virtual void Slot0B();                                                // 0B
    virtual void Slot0C();                                                // 0C
    virtual void Slot0D();                                                // 0D
    virtual void AcquireSubObj(NiPtr122a080<PathSubObj122a080>* a_out);  // 0E (0x70)
};

// Primary base holding the state provider at offset 0x10.
class BasePrimary122a080
{
public:
    virtual ~BasePrimary122a080();  // 00

    std::uint64_t         unk08;          // 08
    StateProvider122a080* stateProvider;  // 10
};
static_assert(sizeof(BasePrimary122a080) == 0x18, "BasePrimary122a080 size");

// Secondary planner interface base at offset 0x18.
struct BasePlanner122a080
{
    virtual void Slot00();  // 00
};

// Secondary path manager interface base at offset 0x20.
class BasePathManager122a080
{
public:
    virtual ~BasePathManager122a080();  // 00
    virtual void Function122a080(const RefPtr122a080<PathObj122a080>& a_path, const RefPtr122a080<SharedObj122a080>& a_shared);  // 01
};

// Secondary query interface base at offset 0x28.
class BaseQuery122a080
{
public:
    virtual ~BaseQuery122a080();  // 00
};

// Secondary setter interface base at offset 0x30.
class BaseSet122a080
{
public:
    virtual ~BaseSet122a080();  // 00
};

// Path-follower agent stand-in implementing the path-update virtual on BasePathManager122a080.
class Owner122a080 :
    public BasePrimary122a080,      // 00
    public BasePlanner122a080,      // 18
    public BasePathManager122a080,  // 20
    public BaseQuery122a080,        // 28
    public BaseSet122a080           // 30
{
public:
    ~Owner122a080() override;

    // Updates the active path and shared state under the write lock, initializing the path sub-object if absent.
    void Function122a080(const RefPtr122a080<PathObj122a080>& a_path, const RefPtr122a080<SharedObj122a080>& a_shared) override;  // compared: 0x122a080

    BSReadWriteLock                 lock;       // 38
    std::uint32_t                   state;      // 40
    RefPtr122a080<PathObj122a080>   pathObj;    // 48
    RefPtr122a080<SharedObj122a080> sharedObj;  // 50
};
static_assert(offsetof(Owner122a080, lock) == 0x38, "Owner122a080::lock offset");
static_assert(offsetof(Owner122a080, state) == 0x40, "Owner122a080::state offset");
static_assert(offsetof(Owner122a080, pathObj) == 0x48, "Owner122a080::pathObj offset");
static_assert(offsetof(Owner122a080, sharedObj) == 0x50, "Owner122a080::sharedObj offset");
