// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondeaea0, AllocInfo_deaea0, MemoryHeap_deaea0, String_deaea0, RefBase_deaea0, Node_deaea0, NodePtr_deaea0, TableData_deaea0, HashIter_deaea0, HashTable_deaea0, Owner_deaea0, g_globalHeap_deaea0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocInfo_deaea0 {
    std::uint32_t statId;
};

struct MemoryHeap_deaea0 {
    virtual void Slot00();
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* addr, std::size_t size, const AllocInfo_deaea0* info);
};

extern MemoryHeap_deaea0* g_globalHeap_deaea0;  // global: 0x3275ae0

struct String_deaea0 {
    String_deaea0();                       // callee: 0xcfd1b0
    void Assign(const char* text);         // callee: 0xcfd440

    void* data00;
};
static_assert(sizeof(String_deaea0) == 0x08, "String_deaea0 size");

struct RefBase_deaea0 {
    RefBase_deaea0() : refCount08(1) {}
    virtual ~RefBase_deaea0();

    void Release();  // callee: 0xcf3250

    // volatile: threads share the intrusive reference count.
    volatile std::int32_t refCount08;
};
static_assert(offsetof(RefBase_deaea0, refCount08) == 0x08, "RefBase_deaea0::refCount08 offset");

struct Node_deaea0 : RefBase_deaea0 {
    ~Node_deaea0() override;

    static void* operator new(std::size_t size, const void* addr)
    {
        AllocInfo_deaea0 info;
        info.statId = 2u;
        return g_globalHeap_deaea0->AllocAutoHeap(addr, size, &info);
    }

    static void operator delete(void*, const void*) {}

    String_deaea0 name10;
    std::uint32_t value18;
    void* ptr20;
    std::uint32_t field28;
    std::uint32_t kind2C;
};
static_assert(offsetof(Node_deaea0, name10) == 0x10, "Node_deaea0::name10 offset");
static_assert(offsetof(Node_deaea0, value18) == 0x18, "Node_deaea0::value18 offset");
static_assert(offsetof(Node_deaea0, ptr20) == 0x20, "Node_deaea0::ptr20 offset");
static_assert(offsetof(Node_deaea0, field28) == 0x28, "Node_deaea0::field28 offset");
static_assert(offsetof(Node_deaea0, kind2C) == 0x2C, "Node_deaea0::kind2C offset");
static_assert(sizeof(Node_deaea0) == 0x30, "Node_deaea0 size");

struct NodePtr_deaea0 {
    explicit NodePtr_deaea0(Node_deaea0* p) : ptr(p) {}
    ~NodePtr_deaea0()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    Node_deaea0* ptr;
};

struct TableData_deaea0 {
    std::uint64_t unk00;
    std::int64_t sizeMask08;
};

struct HashIter_deaea0 {
    bool IsEnd() const
    {
        return table00 == nullptr || *table00 == nullptr || index08 > (*table00)->sizeMask08;
    }

    TableData_deaea0** table00;
    std::int64_t index08;
};

struct HashTable_deaea0 {
    HashIter_deaea0 Find(const std::uint64_t& key);                        // callee: 0xde9ca0
    void Set(const std::uint64_t& key, const NodePtr_deaea0& value);       // callee: 0xdeb6d0

    TableData_deaea0* data00;
};

struct Owner_deaea0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    HashTable_deaea0 table18;
};
static_assert(offsetof(Owner_deaea0, table18) == 0x18, "Owner_deaea0::table18 offset");

void Functiondeaea0(Owner_deaea0* owner, std::uint32_t keyHi, std::uint32_t keyLo,
                    const char* text, std::uint32_t value);  // compared: 0xdeaea0
