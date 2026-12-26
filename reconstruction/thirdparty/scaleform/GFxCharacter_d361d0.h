// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxCharacter_d361d0, GFxCharacter_d361d0::TakeInfo, Heap_d361d0, StringNode_d361d0, String_d361d0, Info_d361d0, Pointer_d361d0: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Free, ReleaseNode, AddRef, g_heap_3275ae0, unk00, unk14, refCount, unk04, owner, first, second, third, node, released, ptr, old, info, a_ptr, a_source, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the library's global heap; only the slot used here is named.
class Heap_d361d0
{
public:
    virtual ~Heap_d361d0();  // 00
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03
    virtual void Slot04();   // 04
    virtual void Slot05();   // 05
    virtual void Slot06();   // 06
    virtual void Slot07();   // 07
    virtual void Slot08();   // 08
    virtual void Slot09();   // 09
    virtual void Slot0A();   // 0A
    virtual void Slot0B();   // 0B
    virtual void Free(void* a_ptr);  // 0C
};

extern Heap_d361d0* g_heap_3275ae0;

// guess: the shared node of an interned string; the last release hands it back to its table.
struct StringNode_d361d0
{
    void ReleaseNode();  // callee at 0xd0a7e0

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t refCount;    // 10
    std::uint32_t unk14;       // 14
};

// An interned string: a counted reference to its node.
struct String_d361d0
{
    ~String_d361d0()
    {
        StringNode_d361d0* const released = node;
        if (--released->refCount == 0) {
            released->ReleaseNode();
        }
    }

    StringNode_d361d0* node;  // 00
};

class GFxCharacter_d361d0;

// guess: data a character owns, counted without atomics and freed on the global heap.
struct Info_d361d0
{
    static void operator delete(void* a_ptr) { g_heap_3275ae0->Free(a_ptr); }

    void AddRef() { ++refCount; }

    std::int32_t refCount;       // 00
    std::uint32_t unk04;         // 04
    GFxCharacter_d361d0* owner;  // 08
    String_d361d0 first;         // 10
    String_d361d0 second;        // 18
    String_d361d0 third;         // 20
};
static_assert(offsetof(Info_d361d0, third) == 0x20, "Info_d361d0::third offset");

// A counted pointer: the new object is taken before the old one is let go.
template <class T>
class Pointer_d361d0
{
public:
    Pointer_d361d0& operator=(const Pointer_d361d0& a_source)
    {
        if (a_source.ptr) {
            a_source.ptr->AddRef();
        }
        T* old = ptr;
        if (old && --old->refCount <= 0) {
            delete old;
        }
        ptr = a_source.ptr;
        return *this;
    }
    Pointer_d361d0& operator=(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        T* old = ptr;
        if (old && --old->refCount <= 0) {
            delete old;
        }
        ptr = a_ptr;
        return *this;
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class GFxCharacter_d361d0
{
public:
    // Takes over the other character's data and becomes its owner.
    void TakeInfo(GFxCharacter_d361d0* a_other);  // compared: 0xd361d0

    std::uint8_t unk00[0xD0];          // 00
    Pointer_d361d0<Info_d361d0> info;  // D0
};
static_assert(offsetof(GFxCharacter_d361d0, info) == 0xD0, "GFxCharacter_d361d0::info offset");
