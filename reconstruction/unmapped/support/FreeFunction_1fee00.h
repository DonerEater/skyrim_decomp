// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function105e2c0, g_instance_1fee00, RefObj_1fee00, RefPtr_1fee00, ArrayAlloc_1fee00, ArrayBase_1fee00, PlainArray_1fee00, Array18_1fee00, Array48_1fee00, SingletonBase_1fee00, Manager_1fee00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void Function105e2c0();  // callee: 0x105e2c0

struct Manager_1fee00;
extern Manager_1fee00* g_instance_1fee00;  // global: 0x21a3df8

struct RefObj_1fee00 {
    virtual void Slot00();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // Atomically increment intrusive reference count.
        _InterlockedIncrement(&refCount08);
    }

    void DecRefCount()
    {
        // Atomically decrement intrusive reference count before possible deletion.
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount08));
        if (count == 0u) {
            DeleteThis();
        }
    }

    long refCount08;
};
static_assert(offsetof(RefObj_1fee00, refCount08) == 0x08, "RefObj_1fee00::refCount08 offset");

struct RefPtr_1fee00 {
    ~RefPtr_1fee00()
    {
        if (ptr00 != nullptr) {
            ptr00->DecRefCount();
        }
    }

    RefPtr_1fee00& operator=(RefObj_1fee00* ptr)
    {
        if (ptr00 != ptr) {
            if (ptr != nullptr) {
                ptr->IncRefCount();
            }
            RefObj_1fee00* const old = ptr00;
            ptr00 = ptr;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    RefObj_1fee00* ptr00;
};
static_assert(sizeof(RefPtr_1fee00) == 0x08, "RefPtr_1fee00 size");

struct ArrayAlloc_1fee00 {
    ~ArrayAlloc_1fee00();  // callee: 0xce0f30

    void Deallocate();  // callee: 0xce0ed0

    void* data00;
    std::uint64_t capacity08;
};
static_assert(sizeof(ArrayAlloc_1fee00) == 0x10, "ArrayAlloc_1fee00 size");

struct ArrayBase_1fee00 {
    ~ArrayBase_1fee00();  // callee: 0xce0ca0

    std::uint32_t size00;
    std::uint32_t unk04;
};
static_assert(sizeof(ArrayBase_1fee00) == 0x08, "ArrayBase_1fee00 size");

struct PlainArray_1fee00 : ArrayAlloc_1fee00, ArrayBase_1fee00 {
    ~PlainArray_1fee00()
    {
        if (data00 != nullptr) {
            Deallocate();
            size00 = 0u;
        }
    }

    void ClearWithFlag(bool flag);  // callee: 0x201c10
};
static_assert(sizeof(PlainArray_1fee00) == 0x18, "PlainArray_1fee00 size");

struct Array18_1fee00 {
    ~Array18_1fee00();  // callee: 0x2021e0

    void* data00;
    std::uint64_t capacity08;
    std::uint32_t size10;
    std::uint32_t unk14;
};
static_assert(sizeof(Array18_1fee00) == 0x18, "Array18_1fee00 size");

struct Array48_1fee00 {
    ~Array48_1fee00();  // callee: 0x202140

    void* data00;
    std::uint64_t capacity08;
    std::uint32_t size10;
    std::uint32_t unk14;
};
static_assert(sizeof(Array48_1fee00) == 0x18, "Array48_1fee00 size");

struct SingletonBase_1fee00 {
    ~SingletonBase_1fee00() { g_instance_1fee00 = nullptr; }
};

struct Manager_1fee00 : SingletonBase_1fee00 {
    ~Manager_1fee00();  // compared: 0x1fee00

    void Shutdown(std::uint32_t mode);  // callee: 0x1ff9d0

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    Array18_1fee00 arr18;
    PlainArray_1fee00 arr30;
    Array48_1fee00 arr48;
    Array18_1fee00 arr60;
    RefPtr_1fee00 ptr78;
    RefPtr_1fee00 ptr80;
};
static_assert(offsetof(Manager_1fee00, arr18) == 0x18, "Manager_1fee00::arr18 offset");
static_assert(offsetof(Manager_1fee00, arr30) == 0x30, "Manager_1fee00::arr30 offset");
static_assert(offsetof(Manager_1fee00, arr48) == 0x48, "Manager_1fee00::arr48 offset");
static_assert(offsetof(Manager_1fee00, arr60) == 0x60, "Manager_1fee00::arr60 offset");
static_assert(offsetof(Manager_1fee00, ptr78) == 0x78, "Manager_1fee00::ptr78 offset");
static_assert(offsetof(Manager_1fee00, ptr80) == 0x80, "Manager_1fee00::ptr80 offset");
