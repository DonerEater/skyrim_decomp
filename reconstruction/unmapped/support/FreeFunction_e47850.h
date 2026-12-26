// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap_e47850, g_globalHeap_e47850, RefObjA_e47850, RefObjB_e47850, RefPtr_e47850, SubA_e47850, SubB_e47850, Entry_e47850, EntryPtr_e47850, Array_e47850, RefNTS_e47850, RefNTSPtr_e47850, Base_e47850, Derived_e47850, Cleanup_e3ccc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e47850 {
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual void VFunc03() = 0;
    virtual void VFunc04() = 0;
    virtual void VFunc05() = 0;
    virtual void VFunc06() = 0;
    virtual void VFunc07() = 0;
    virtual void VFunc08() = 0;
    virtual void VFunc09() = 0;
    virtual void VFunc10() = 0;
    virtual void VFunc11() = 0;
    virtual void Free(void* ptr) = 0;
};

extern Heap_e47850* g_globalHeap_e47850;

struct RefObjA_e47850 {
    ~RefObjA_e47850();

    static void operator delete(void* ptr)
    {
        g_globalHeap_e47850->Free(ptr);
    }

    void Release()
    {
        --refCount00;
        if (refCount00 == 0u) {
            delete this;
        }
    }

    std::uint32_t refCount00;
};

struct RefObjB_e47850 {
    ~RefObjB_e47850();

    static void operator delete(void* ptr)
    {
        g_globalHeap_e47850->Free(ptr);
    }

    void Release()
    {
        --refCount00;
        if (refCount00 == 0u) {
            delete this;
        }
    }

    std::uint32_t refCount00;
};

template <class T>
struct RefPtr_e47850 {
    ~RefPtr_e47850()
    {
        if (ptr00 != nullptr) {
            ptr00->Release();
        }
    }

    T* ptr00;
};

struct SubA_e47850 {
    ~SubA_e47850();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
};
static_assert(sizeof(SubA_e47850) == 0x18, "SubA_e47850 size");

struct SubB_e47850 {
    ~SubB_e47850();

    std::uint64_t unk00;
};

struct Entry_e47850 {
    static void operator delete(void* ptr)
    {
        g_globalHeap_e47850->Free(ptr);
    }

    SubA_e47850 sub00;
    RefPtr_e47850<RefObjB_e47850> ref18;
    SubB_e47850 sub20;
};
static_assert(offsetof(Entry_e47850, ref18) == 0x18, "Entry_e47850 ref18 offset");
static_assert(offsetof(Entry_e47850, sub20) == 0x20, "Entry_e47850 sub20 offset");

struct EntryPtr_e47850 {
    ~EntryPtr_e47850()
    {
        delete ptr00;
    }

    Entry_e47850* ptr00;
};

struct Array_e47850 {
    ~Array_e47850()
    {
        std::size_t count = size08;
        EntryPtr_e47850* elem = data00 + count - 1;
        while (count != 0) {
            elem->~EntryPtr_e47850();
            --elem;
            --count;
        }
        g_globalHeap_e47850->Free(data00);
    }

    EntryPtr_e47850* data00;
    std::size_t size08;
    std::size_t capacity10;
};
static_assert(sizeof(Array_e47850) == 0x18, "Array_e47850 size");

struct RefNTS_e47850 {
    void Release();
};

struct RefNTSPtr_e47850 {
    ~RefNTSPtr_e47850()
    {
        if (ptr00 != nullptr) {
            ptr00->Release();
        }
    }

    RefNTS_e47850* ptr00;
};

struct Base_e47850 {
    virtual ~Base_e47850();

    std::uint64_t unk08;
};
static_assert(sizeof(Base_e47850) == 0x10, "Base_e47850 size");

struct Derived_e47850;
void Cleanup_e3ccc0(Derived_e47850* self);

struct Derived_e47850 : Base_e47850 {
    ~Derived_e47850() override;  // compared: 0xe47850

    RefNTSPtr_e47850 member10;
    Array_e47850 array18;
    RefPtr_e47850<RefObjB_e47850> ref30;
    RefPtr_e47850<RefObjA_e47850> ref38;
};
static_assert(offsetof(Derived_e47850, member10) == 0x10, "Derived_e47850 member10 offset");
static_assert(offsetof(Derived_e47850, array18) == 0x18, "Derived_e47850 array18 offset");
static_assert(offsetof(Derived_e47850, ref30) == 0x30, "Derived_e47850 ref30 offset");
static_assert(offsetof(Derived_e47850, ref38) == 0x38, "Derived_e47850 ref38 offset");
