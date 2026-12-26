// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function10552b0, RefObject_10552b0, SmartPtr_10552b0, HkObject_10552b0, HkRefPtr_10552b0, Payload_10552b0, Entry_10552b0, Page_10552b0, Arena_10552b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct RefObject_10552b0 {
    virtual ~RefObject_10552b0();
    virtual void DeleteThis();

    // volatile: threads share the intrusive reference count.
    volatile long refCount08;
};
static_assert(offsetof(RefObject_10552b0, refCount08) == 0x08, "RefObject_10552b0::refCount08 offset");

struct SmartPtr_10552b0 {
    SmartPtr_10552b0() : ptr(nullptr) {}
    ~SmartPtr_10552b0();  // callee: 0x1054e00

    SmartPtr_10552b0& operator=(const SmartPtr_10552b0& rhs)
    {
        RefObject_10552b0* const oldPtr = ptr;
        RefObject_10552b0* const newPtr = rhs.ptr;
        if (oldPtr != newPtr) {
            if (newPtr != nullptr) {
                // Threads share the intrusive object reference count.
                _InterlockedIncrement(&newPtr->refCount08);
            }
            ptr = newPtr;
            if (oldPtr != nullptr) {
                // Decrement shared reference count atomically before deleting.
                const long count = _InterlockedDecrement(&oldPtr->refCount08);
                if (count == 0) {
                    oldPtr->DeleteThis();
                }
            }
        }
        return *this;
    }

    RefObject_10552b0* ptr;
};

struct HkObject_10552b0 {
    void AddReference();     // callee: 0xaa26b0
    void RemoveReference();  // callee: 0xaa2770
};

struct HkRefPtr_10552b0 {
    HkRefPtr_10552b0() : ptr(nullptr) {}
    ~HkRefPtr_10552b0();  // callee: 0x1054fe0

    HkRefPtr_10552b0& operator=(const HkRefPtr_10552b0& rhs)
    {
        if (rhs.ptr != nullptr) {
            rhs.ptr->AddReference();
        }
        if (ptr != nullptr) {
            ptr->RemoveReference();
        }
        ptr = rhs.ptr;
        return *this;
    }

    HkObject_10552b0* ptr;
};

struct Payload_10552b0 {
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
    std::uint32_t field0C;
};
static_assert(sizeof(Payload_10552b0) == 0x10, "Payload_10552b0 size");

struct Entry_10552b0 {
    Entry_10552b0(const Entry_10552b0& other) : ptr00(), ptr08()
    {
        *this = other;
    }

    Entry_10552b0& operator=(const Entry_10552b0& other)
    {
        if (this != &other) {
            ptr00 = other.ptr00;
            ptr08 = other.ptr08;
            payload10 = other.payload10;
        }
        return *this;
    }

    SmartPtr_10552b0 ptr00;
    HkRefPtr_10552b0 ptr08;
    Payload_10552b0 payload10;
};
static_assert(sizeof(Entry_10552b0) == 0x20, "Entry_10552b0 size");

struct Page_10552b0 {
    union {
        Entry_10552b0 items[32];
    };
    Page_10552b0* next400;
};
static_assert(offsetof(Page_10552b0, next400) == 0x400, "Page_10552b0::next400 offset");
static_assert(sizeof(Page_10552b0) == 0x408, "Page_10552b0 size");

struct Arena_10552b0 {
    void* AllocPage(std::size_t bytes);  // callee: 0xce3f70

    std::uint64_t unk00;
    std::uint64_t unk08;
    Page_10552b0** tailNext10;
    Page_10552b0* current18;
    Page_10552b0* freeList20;
    Entry_10552b0* writePos28;
    Page_10552b0* head30;
    std::uint32_t count38;
};
static_assert(offsetof(Arena_10552b0, tailNext10) == 0x10, "Arena_10552b0::tailNext10 offset");
static_assert(offsetof(Arena_10552b0, current18) == 0x18, "Arena_10552b0::current18 offset");
static_assert(offsetof(Arena_10552b0, freeList20) == 0x20, "Arena_10552b0::freeList20 offset");
static_assert(offsetof(Arena_10552b0, writePos28) == 0x28, "Arena_10552b0::writePos28 offset");
static_assert(offsetof(Arena_10552b0, head30) == 0x30, "Arena_10552b0::head30 offset");
static_assert(offsetof(Arena_10552b0, count38) == 0x38, "Arena_10552b0::count38 offset");

std::uint32_t Function10552b0(Arena_10552b0* arena, const Entry_10552b0& value);  // compared: 0x10552b0
