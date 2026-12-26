// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Allocator3356368, g_allocator3356368, Mutex12ed460: GUESS(low) STANDIN; declared in the included headers
// Function145f570, SharedTarget145f570, BasePrimary145f570, BaseMid145f570, Composite145f570, Mid145f570, SubBase145f570, SubMid145f570, MutexHolderBase145f570, MutexHolder145f570, Derived145f570: GUESS(low) STANDIN
// Slot00, MidSlot00, CreateMutexHolder, refCount, mutex, mutexHolder, flag, shared, unk08, a_shared, mem: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "Allocator3356368.h"
#include "Mutex12ed460.h"

struct SharedTarget145f570;

// Primary virtual base at offset 0x00 of the composite hierarchy.
class BasePrimary145f570
{
public:
    virtual void Slot00();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BasePrimary145f570) == 0x18, "BasePrimary145f570 size");

// Secondary virtual base at offset 0x18 of the composite hierarchy.
class BaseMid145f570
{
public:
    virtual void MidSlot00();  // 00

    std::uint8_t unk08[0x158];  // 08
};
static_assert(sizeof(BaseMid145f570) == 0x160, "BaseMid145f570 size");

// Composite base constructed externally at 0x1460280 and destroyed at 0x13e3ed0.
class Composite145f570 : public BasePrimary145f570, public BaseMid145f570
{
public:
    Composite145f570();   // external: 0x1460280
    ~Composite145f570();  // external: 0x13e3ed0
};
static_assert(sizeof(Composite145f570) == 0x178, "Composite145f570 size");

// Intermediate class refining Composite145f570 virtual tables before adding the third base.
class Mid145f570 : public Composite145f570
{
public:
    // Constructs the composite base with intermediate virtual tables.
    Mid145f570() : Composite145f570() {}

    void Slot00() override;
    void MidSlot00() override;
};
static_assert(sizeof(Mid145f570) == 0x178, "Mid145f570 size");

// Reference-counted base of the heap-allocated mutex holder.
class MutexHolderBase145f570
{
public:
    // Initializes the holder reference count to 1.
    MutexHolderBase145f570() : refCount(1) {}

    virtual ~MutexHolderBase145f570();  // external: 0x130a350

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(MutexHolderBase145f570) == 0x10, "MutexHolderBase145f570 size");

// Heap-allocated mutex wrapper owned by SubMid145f570.
class MutexHolder145f570 : public MutexHolderBase145f570
{
public:
    // Constructs the base count and embedded OS mutex.
    MutexHolder145f570() : MutexHolderBase145f570(), mutex() {}

    ~MutexHolder145f570() override;

    Mutex12ed460 mutex;  // 10
};
static_assert(sizeof(MutexHolder145f570) == 0x38, "MutexHolder145f570 size");

// Base of the third interface sub-object whose destructor is at 0x1462130.
class SubBase145f570
{
public:
    virtual ~SubBase145f570();  // external: 0x1462130
};
static_assert(sizeof(SubBase145f570) == 0x08, "SubBase145f570 size");

// Third base sub-object at offset 0x178 that allocates a MutexHolder145f570.
class SubMid145f570 : public SubBase145f570
{
public:
    // Allocates and constructs a fresh mutex holder using the global allocator.
    static MutexHolder145f570* CreateMutexHolder()
    {
        void* const mem = g_allocator3356368.acquire(sizeof(MutexHolder145f570));
        return ::new (mem) MutexHolder145f570();
    }

    // Allocates and constructs the mutex holder and clears the status flag.
    SubMid145f570() : SubBase145f570(), unk08(0), mutexHolder(CreateMutexHolder()), flag() {}

    ~SubMid145f570() override;

    std::uint64_t       unk08;        // 08
    MutexHolder145f570* mutexHolder;  // 10
    std::atomic<bool>   flag;         // 18
};
static_assert(offsetof(SubMid145f570, unk08) == 0x08, "SubMid145f570::unk08 offset");
static_assert(offsetof(SubMid145f570, mutexHolder) == 0x10, "SubMid145f570::mutexHolder offset");
static_assert(offsetof(SubMid145f570, flag) == 0x18, "SubMid145f570::flag offset");
static_assert(sizeof(SubMid145f570) == 0x20, "SubMid145f570 size");

// Final derived object storing a shared pointer at offset 0x198.
class Derived145f570 : public Mid145f570, public SubMid145f570
{
public:
    // Constructs the base hierarchy and stores a copy of a_shared.
    explicit Derived145f570(std::shared_ptr<SharedTarget145f570> a_shared) : Mid145f570(), SubMid145f570(), shared(a_shared) {}

    void Slot00() override;
    void MidSlot00() override;
    ~Derived145f570() override;

    std::shared_ptr<SharedTarget145f570> shared;  // 198
};
static_assert(offsetof(Derived145f570, shared) == 0x198, "Derived145f570::shared offset");
static_assert(sizeof(Derived145f570) == 0x1A8, "Derived145f570 size");

// Allocates and constructs a Derived145f570 instance using the global allocator.
Derived145f570* Function145f570(const std::shared_ptr<SharedTarget145f570>& a_shared);  // compared: 0x145f570
