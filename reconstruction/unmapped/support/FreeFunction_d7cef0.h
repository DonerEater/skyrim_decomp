// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a reference-counted object deleting destructor.
// LockAcquire_d7cef0, LockRelease_d7cef0, Heap_d7cef0, Lock_d7cef0, ScopedLock_d7cef0, Owner_d7cef0, OwnerPtr_d7cef0, Resource_d7cef0, ResourcePtr_d7cef0, ResourceArray_d7cef0, Member30_d7cef0, Member98_d7cef0, RefCountBase_d7cef0, Derived_d7cef0, g_globalHeap_d7cef0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_d7cef0 {
    virtual ~Heap_d7cef0();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void Free(void* a_ptr);
};

extern Heap_d7cef0* g_globalHeap_d7cef0;

struct Lock_d7cef0 {
    std::uint64_t unk00;
};

void LockAcquire_d7cef0(Lock_d7cef0* a_lock);
void LockRelease_d7cef0(Lock_d7cef0* a_lock);

struct ScopedLock_d7cef0 {
    Lock_d7cef0* lock;

    explicit ScopedLock_d7cef0(Lock_d7cef0* a_lock) : lock(a_lock) {
        LockAcquire_d7cef0(lock);
    }

    ~ScopedLock_d7cef0() {
        LockRelease_d7cef0(lock);
    }
};

struct Owner_d7cef0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    Lock_d7cef0 lock10;

    void Release();
};

struct OwnerPtr_d7cef0 {
    Owner_d7cef0* ptr;

    ~OwnerPtr_d7cef0() {
        if (ptr) {
            ptr->Release();
        }
    }
};

struct Resource_d7cef0 {
    void Release();
};

struct ResourcePtr_d7cef0 {
    Resource_d7cef0* ptr;

    ~ResourcePtr_d7cef0() {
        if (ptr) {
            ptr->Release();
        }
    }
};

struct ResourceArray_d7cef0 {
    ResourcePtr_d7cef0* data;
    std::size_t size;
    std::size_t policy;

    static void DestructArray(ResourcePtr_d7cef0* a_p, std::size_t a_count) {
        a_p += a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --a_p) {
            a_p->~ResourcePtr_d7cef0();
        }
    }

    ~ResourceArray_d7cef0() {
        DestructArray(data, size);
        g_globalHeap_d7cef0->Free(data);
    }
};

struct Member30_d7cef0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;

    void Remove();
    ~Member30_d7cef0();
};

static_assert(sizeof(Member30_d7cef0) == 0x50, "Member30_d7cef0 size");

struct Member98_d7cef0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;

    ~Member98_d7cef0();
};

static_assert(sizeof(Member98_d7cef0) == 0x28, "Member98_d7cef0 size");

struct RefCountBase_d7cef0 {
    std::uint64_t unk08;

    virtual ~RefCountBase_d7cef0();

    static void operator delete(void* a_ptr) {
        g_globalHeap_d7cef0->Free(a_ptr);
    }
};

static_assert(sizeof(RefCountBase_d7cef0) == 0x10, "RefCountBase_d7cef0 size");

struct Derived_d7cef0 : RefCountBase_d7cef0 {
    std::uint64_t unk10;
    ResourcePtr_d7cef0 res18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    Member30_d7cef0 member30;
    ResourceArray_d7cef0 arr80;
    Member98_d7cef0 member98;
    ResourceArray_d7cef0 arrC0;
    std::uint64_t unkD8;
    OwnerPtr_d7cef0 ownerE0;
    std::uint64_t unkE8;
    std::uint64_t unkF0;

    ~Derived_d7cef0() override;
};

static_assert(sizeof(Derived_d7cef0) == 0xF8, "Derived_d7cef0 size");
