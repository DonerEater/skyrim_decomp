// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// IAllocatorFunctor_11eeb60, ScrapFunctor_11eeb60, Node_11eeb60, Edge_11eeb60, EdgeArray_11eeb60, ScrapStorage_11eeb60, ArrayBase_11eeb60, NodeArray_11eeb60, Function11eeb60, Allocate, Reallocate, Deallocate, allocator, nodes, unk00, data, capacity, size, edges, scrapHeap, unk14, Reserve, Items, Clear, Find, PushBack, AddUnique, a_amt, a_memSize, a_minNewSize, a_frontCopy, a_shift, a_backCopy, a_alloc, a_functor, a_capacity, a_elemSize, a_target, a_start, a_value, a_index, a_self, a_node, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct IAllocatorFunctor_11eeb60
{
    virtual bool Allocate(std::uint32_t a_amt, std::uint32_t a_memSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_frontCopy, std::uint32_t a_shift,
                            std::uint32_t a_backCopy, std::uint32_t a_memSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor_11eeb60() {}  // external: 0x10fca0
};
static_assert(sizeof(IAllocatorFunctor_11eeb60) == 0x08, "IAllocatorFunctor_11eeb60 size");

struct ScrapFunctor_11eeb60 : public IAllocatorFunctor_11eeb60
{
    explicit ScrapFunctor_11eeb60(void* a_alloc) : allocator(a_alloc) {}

    bool Allocate(std::uint32_t a_amt, std::uint32_t a_memSize) override;
    bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_frontCopy, std::uint32_t a_shift,
                    std::uint32_t a_backCopy, std::uint32_t a_memSize) override;
    void Deallocate() override;
    ~ScrapFunctor_11eeb60() override {}

    void* allocator;  // 08
};
static_assert(sizeof(ScrapFunctor_11eeb60) == 0x10, "ScrapFunctor_11eeb60 size");

struct Node_11eeb60;

struct Edge_11eeb60
{
    const Node_11eeb60* nodes[3];  // 00
};
static_assert(sizeof(Edge_11eeb60) == 0x18, "Edge_11eeb60 size");

struct EdgeArray_11eeb60
{
    Edge_11eeb60* operator[](std::uint32_t a_index) const { return data[a_index]; }

    Edge_11eeb60** data;      // 00
    std::uint64_t  capacity;  // 08
    std::uint32_t  size;      // 10
};
static_assert(offsetof(EdgeArray_11eeb60, size) == 0x10, "EdgeArray_11eeb60::size offset");

struct Node_11eeb60
{
    std::uint8_t      unk00[0x18];  // 00
    EdgeArray_11eeb60 edges;        // 18
};
static_assert(offsetof(Node_11eeb60, edges) == 0x18, "Node_11eeb60::edges offset");

struct ScrapStorage_11eeb60
{
    void*         scrapHeap;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};
static_assert(offsetof(ScrapStorage_11eeb60, data) == 0x08, "ScrapStorage_11eeb60::data offset");
static_assert(offsetof(ScrapStorage_11eeb60, capacity) == 0x10, "ScrapStorage_11eeb60::capacity offset");
static_assert(sizeof(ScrapStorage_11eeb60) == 0x18, "ScrapStorage_11eeb60 size");

struct ArrayBase_11eeb60
{
    std::uint32_t Reserve(const IAllocatorFunctor_11eeb60& a_functor, std::uint32_t a_capacity,
                          std::uint32_t a_elemSize);  // external: 0xce0a20

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_11eeb60) == 0x04, "ArrayBase_11eeb60 size");

struct NodeArray_11eeb60 : public ScrapStorage_11eeb60, public ArrayBase_11eeb60
{
    const Node_11eeb60** Items() const { return static_cast<const Node_11eeb60**>(data); }

    void Clear()
    {
        if (data != nullptr) {
            size = 0;
        }
    }

    std::uint32_t Find(const Node_11eeb60* const& a_target, std::uint32_t a_start = 0) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        const std::uint32_t count = size;
        for (std::uint32_t i = a_start; i < count && found == 0xFFFFFFFFu; ++i) {
            if (Items()[i] == a_target) {
                found = i;
            }
        }
        return found;
    }

    std::uint32_t PushBack(const Node_11eeb60* const& a_value)
    {
        const std::uint32_t index = Reserve(ScrapFunctor_11eeb60(static_cast<ScrapStorage_11eeb60*>(this)),
                                            capacity, sizeof(const Node_11eeb60*));
        if (index != 0xFFFFFFFFu) {
            Items()[index] = a_value;
        }
        return index;
    }

    std::uint32_t AddUnique(const Node_11eeb60* const& a_value)
    {
        std::uint32_t index = Find(a_value);
        if (index == 0xFFFFFFFFu) {
            index = PushBack(a_value);
        }
        return index;
    }
};
static_assert(offsetof(NodeArray_11eeb60, size) == 0x18, "NodeArray_11eeb60::size offset");

void Function11eeb60(void* a_self, const Node_11eeb60* a_node, NodeArray_11eeb60* a_out);  // compared: 0x11eeb60
