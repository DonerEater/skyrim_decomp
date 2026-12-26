// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap_cf6e60, g_globalHeap_cf6e60, RefTarget_cf6e60, InterfaceBase_cf6e60, RefObject_cf6e60, StringNode_cf6e60, HandleObj_cf6e60, GcObject_cf6e60, ManagedValue_cf6e60, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Free, Release, ReleaseNode, GetGcObject, OnDecrement, CleanManaged, vtbl, vtbl00, refCount08, refCount, ref00, iface18, unk00, unk0C, objInterface, type, value, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeap_cf6e60
{
public:
    virtual void Slot00() = 0;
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
    virtual void Free(void* a_ptr) = 0;
};

extern MemoryHeap_cf6e60* g_globalHeap_cf6e60;

struct RefTarget_cf6e60
{
    // Decrements the reference count and destroys the object when zero.
    void Release();

    void*        vtbl00;       // 0x00
    std::int32_t refCount08;   // 0x08
    std::uint8_t unk0C[0x0C];  // 0x0C
};
static_assert(sizeof(RefTarget_cf6e60) == 0x18, "RefTarget_cf6e60 size");

struct InterfaceBase_cf6e60
{
    void* vtbl;  // 0x00
};

struct RefObject_cf6e60
{
    RefTarget_cf6e60     ref00;    // 0x00
    InterfaceBase_cf6e60 iface18;  // 0x18
};
static_assert(offsetof(RefObject_cf6e60, iface18) == 0x18, "iface18 offset");

struct StringNode_cf6e60
{
    // Releases this string node back to its string manager.
    void ReleaseNode();

    std::uint8_t  unk00[0x10];  // 0x00
    std::uint32_t refCount;     // 0x10
};
static_assert(offsetof(StringNode_cf6e60, refCount) == 0x10, "refCount offset");

struct HandleObj_cf6e60
{
    // Destroys the handle contents.
    ~HandleObj_cf6e60();

    std::int32_t refCount;  // 0x00
};

struct GcObject_cf6e60
{
    // Resolves the GC-managed object header for this object.
    GcObject_cf6e60* GetGcObject();

    // Notifies the collector after decrementing the external reference count.
    void OnDecrement();

    std::uint8_t  unk00[0x10];  // 0x00
    std::uint32_t refCount;     // 0x10
};
static_assert(offsetof(GcObject_cf6e60, refCount) == 0x10, "refCount offset");

struct ManagedValue_cf6e60
{
    // Releases the managed payload according to its tagged type and clears objInterface.
    void CleanManaged();

    void*         objInterface;  // 0x00
    std::uint32_t type;          // 0x08
    void*         value;         // 0x10
};
static_assert(offsetof(ManagedValue_cf6e60, type) == 0x08, "type offset");
static_assert(offsetof(ManagedValue_cf6e60, value) == 0x10, "value offset");
