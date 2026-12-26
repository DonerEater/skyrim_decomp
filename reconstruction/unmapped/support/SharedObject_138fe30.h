// Source exposure: mixed (the pinned image listing; declarations in the included merged headers).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the compiler's standard allocate_shared template.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Allocator_138fe30, Lock_138fe30, Holder_138fe30, SharedObject_138fe30, allocate, deallocate, value_type, owner, lock20, unk28, holder30, lock40, flag48, flag49, proxy50, unk78, lock80, data, release, a_owner, a_count, a_ptr: GUESS(low) STANDIN
// InstanceCounted, Counted3356648, bnet::AsyncOperationProxy, MemoryHooks, g_memoryHooks3356368: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bssystem/MemoryHooks.h"
#include "Counted3356648.h"
#include "PeerLink1284e80.h"

// Standard allocator delegating to the global memory hooks.
template <class T>
struct Allocator_138fe30
{
    using value_type = T;

    Allocator_138fe30() = default;

    template <class U>
    Allocator_138fe30(const Allocator_138fe30<U>&)
    {
    }

    // Allocates storage for a_count elements via the global acquire hook.
    T* allocate(std::size_t a_count) { return static_cast<T*>(g_memoryHooks3356368.acquire(a_count * sizeof(T))); }

    // Releases storage through the global release hook when both hooks are installed.
    void deallocate(T* a_ptr, std::size_t)
    {
        if (g_memoryHooks3356368.acquire && g_memoryHooks3356368.release) {
            g_memoryHooks3356368.release(a_ptr);
        }
    }
};

// Synchronization lock constructed by the shared helper at 0x13821d0.
struct Lock_138fe30
{
    Lock_138fe30();  // callee at 0x13821d0

    void* data;  // 00
};
static_assert(sizeof(Lock_138fe30) == 0x08, "Lock_138fe30 size");

// Owns a pointer and its release callback, torn down by the helper at 0x1391040.
struct Holder_138fe30
{
    using Release = void (*)(void*);

    // Starts empty with null object and release callback.
    Holder_138fe30() :
        data(nullptr),
        release(nullptr)
    {
    }

    ~Holder_138fe30();  // callee at 0x1391040

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(Holder_138fe30) == 0x10, "Holder_138fe30 size");

// Counted, shared-from-this object with locks, a callback holder, and an async operation proxy.
class SharedObject_138fe30 :
    public InstanceCounted<Counted3356648>,
    public std::enable_shared_from_this<SharedObject_138fe30>
{
public:
    // Initializes locks, flags, proxy, and owner pointer.
    explicit SharedObject_138fe30(void* a_owner) :
        owner(a_owner),
        unk28(0),
        flag48(false),
        flag49(false),
        unk78(nullptr)
    {
    }

    ~SharedObject_138fe30() override;  // 00

    void*                     owner;     // 18
    Lock_138fe30              lock20;    // 20
    std::uint64_t             unk28;     // 28
    Holder_138fe30            holder30;  // 30
    Lock_138fe30              lock40;    // 40
    bool                      flag48;    // 48
    bool                      flag49;    // 49
    bnet::AsyncOperationProxy proxy50;   // 50
    void*                     unk78;     // 78
    Lock_138fe30              lock80;    // 80
};
static_assert(offsetof(SharedObject_138fe30, owner) == 0x18, "SharedObject_138fe30::owner offset");
static_assert(offsetof(SharedObject_138fe30, lock20) == 0x20, "SharedObject_138fe30::lock20 offset");
static_assert(offsetof(SharedObject_138fe30, holder30) == 0x30, "SharedObject_138fe30::holder30 offset");
static_assert(offsetof(SharedObject_138fe30, lock40) == 0x40, "SharedObject_138fe30::lock40 offset");
static_assert(offsetof(SharedObject_138fe30, proxy50) == 0x50, "SharedObject_138fe30::proxy50 offset");
static_assert(offsetof(SharedObject_138fe30, lock80) == 0x80, "SharedObject_138fe30::lock80 offset");
static_assert(sizeof(SharedObject_138fe30) == 0x88, "SharedObject_138fe30 size");
