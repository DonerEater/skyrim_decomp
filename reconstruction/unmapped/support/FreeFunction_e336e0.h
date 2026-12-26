// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione336e0, Heap_e336e0, StringData_e336e0, String_e336e0, Resource_e336e0, ResourcePtr_e336e0,
// Node_e336e0, RefObj_e336e0, Desc_e336e0, g_heap_3275ae0, Notify_dfc3a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Heap_e336e0
{
    virtual ~Heap_e336e0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);
};

extern Heap_e336e0* g_heap_3275ae0;

struct StringData_e336e0
{
    std::uint64_t unk00;
    // volatile: string buffer reference counts are updated atomically across threads.
    volatile long refCount08;
};
static_assert(offsetof(StringData_e336e0, refCount08) == 0x08, "StringData_e336e0::refCount08 offset");

struct String_e336e0
{
    ~String_e336e0()
    {
        auto* const data = reinterpret_cast<StringData_e336e0*>(raw00 & ~std::uintptr_t(3));
        // Atomically decrement shared string buffer reference count before freeing.
        if (_InterlockedExchangeAdd(&data->refCount08, -1) == 1) {
            g_heap_3275ae0->Free(data);
        }
    }

    std::uintptr_t raw00;
};
static_assert(sizeof(String_e336e0) == 0x08, "String_e336e0 size");

struct Resource_e336e0
{
    void Release();
};

struct ResourcePtr_e336e0
{
    ~ResourcePtr_e336e0()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    void Clear()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
        ptr = nullptr;
    }

    Resource_e336e0* ptr;
};
static_assert(sizeof(ResourcePtr_e336e0) == 0x08, "ResourcePtr_e336e0 size");

struct Node_e336e0;
void Notify_dfc3a0(void* a_owner, Node_e336e0* a_node);

struct Node_e336e0
{
    ~Node_e336e0()
    {
        if (owner08 != nullptr) {
            Notify_dfc3a0(owner08, this);
        }
        res30.Clear();
    }

    static void operator delete(void* a_ptr)
    {
        g_heap_3275ae0->Free(a_ptr);
    }

    std::int32_t       refCount00;
    std::uint32_t    unk04;
    void*            owner08;
    std::uint64_t    unk10;
    String_e336e0    str18;
    std::uint64_t    unk20;
    std::uint64_t    unk28;
    ResourcePtr_e336e0 res30;
    ResourcePtr_e336e0 res38;
};
static_assert(offsetof(Node_e336e0, owner08) == 0x08, "Node_e336e0::owner08 offset");
static_assert(offsetof(Node_e336e0, str18) == 0x18, "Node_e336e0::str18 offset");
static_assert(offsetof(Node_e336e0, res30) == 0x30, "Node_e336e0::res30 offset");
static_assert(offsetof(Node_e336e0, res38) == 0x38, "Node_e336e0::res38 offset");

struct RefObj_e336e0
{
    void Release();
};

struct Desc_e336e0
{
    std::uint16_t unk00;
    std::uint16_t unk02;
    std::uint16_t unk04;
    std::uint16_t flags06;

    bool HasExtra() const { return (flags06 & 0x4000u) != 0; }
    bool HasNode() const { return (flags06 & 0x2000u) != 0; }
    bool HasSkip() const { return (flags06 & 0x1000u) != 0; }
    bool HasObj() const { return (flags06 & 0x0800u) != 0; }
};
static_assert(sizeof(Desc_e336e0) == 0x08, "Desc_e336e0 size");

void Functione336e0(const Desc_e336e0* a_descs, std::uint32_t a_count, void** a_slots);  // compared: 0xe336e0
