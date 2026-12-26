// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0xe5a4a0.
// Heap_e5a4a0, g_heap_e5a4a0, RefObj_e5a4a0, ReleaseRef_e5a4a0, RefPtr_e5a4a0, RefArray_e5a4a0, StringDesc_e5a4a0, String_e5a4a0, Base_e5a4a0, Obj_e5a4a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct Heap_e5a4a0 {
    virtual ~Heap_e5a4a0() = default;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Free(void* a_ptr) = 0;  // 0x60
};

extern Heap_e5a4a0* g_heap_e5a4a0;

struct RefObj_e5a4a0;

void ReleaseRef_e5a4a0(RefObj_e5a4a0* a_obj);

struct RefPtr_e5a4a0 {
    RefPtr_e5a4a0() : ptr(nullptr) {}
    ~RefPtr_e5a4a0()
    {
        if (ptr) {
            ReleaseRef_e5a4a0(ptr);
        }
    }

    RefObj_e5a4a0* ptr;
};
static_assert(sizeof(RefPtr_e5a4a0) == 0x08, "RefPtr_e5a4a0 size");

struct RefArray_e5a4a0 {
    RefArray_e5a4a0() : data00(nullptr), size08(0), cap10(0) {}
    ~RefArray_e5a4a0()
    {
        DestructArray(data00, size08);
        g_heap_e5a4a0->Free(data00);
    }

    static void DestructArray(RefPtr_e5a4a0* a_ptr, std::size_t a_count)
    {
        a_ptr += a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --a_ptr) {
            a_ptr->~RefPtr_e5a4a0();
        }
    }

    RefPtr_e5a4a0* data00;
    std::size_t size08;
    std::size_t cap10;
};
static_assert(sizeof(RefArray_e5a4a0) == 0x18, "RefArray_e5a4a0 size");

struct StringDesc_e5a4a0 {
    std::uint64_t size00;
    long refCount08;
};
static_assert(offsetof(StringDesc_e5a4a0, refCount08) == 0x08, "StringDesc_e5a4a0::refCount08 offset");

struct String_e5a4a0 {
    String_e5a4a0() : tagged00(0) {}
    ~String_e5a4a0()
    {
        auto* const desc = reinterpret_cast<StringDesc_e5a4a0*>(tagged00 & ~static_cast<std::uintptr_t>(3u));
        // The string buffer reference count is shared across threads.
        if (_InterlockedExchangeAdd(&desc->refCount08, -1) == 1) {
            g_heap_e5a4a0->Free(desc);
        }
    }

    std::uintptr_t tagged00;
};
static_assert(sizeof(String_e5a4a0) == 0x08, "String_e5a4a0 size");

class Base_e5a4a0 {
public:
    Base_e5a4a0();
    virtual ~Base_e5a4a0();

    static void operator delete(void* a_ptr) { g_heap_e5a4a0->Free(a_ptr); }

    std::uint64_t refState08;
};
static_assert(sizeof(Base_e5a4a0) == 0x10, "Base_e5a4a0 size");

/// Destroys the owned reference array, member reference, string buffer, and base subobject, then frees via the heap or global operator delete.
class Obj_e5a4a0 : public Base_e5a4a0 {
public:
    Obj_e5a4a0();
    ~Obj_e5a4a0() override = default;  // compared: 0xe5a4a0, as the scalar deleting destructor

    String_e5a4a0 name10;
    std::uint8_t bytes18[0x10];
    RefPtr_e5a4a0 ref28;
    RefArray_e5a4a0 items30;
};
static_assert(offsetof(Obj_e5a4a0, name10) == 0x10, "Obj_e5a4a0::name10 offset");
static_assert(offsetof(Obj_e5a4a0, ref28) == 0x28, "Obj_e5a4a0::ref28 offset");
static_assert(offsetof(Obj_e5a4a0, items30) == 0x30, "Obj_e5a4a0::items30 offset");
static_assert(sizeof(Obj_e5a4a0) == 0x48, "Obj_e5a4a0 size");
