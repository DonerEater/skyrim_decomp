// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function11ed4c0, Node_11ed4c0, ScrapAllocator_11ed4c0, ArrayBase_11ed4c0, ScrapArray_11ed4c0, Graph_11ed4c0, Deallocate, CollectNeighbors, CanMerge, Merge, allocator, data, capacity, size, nodes, a_graph, a_context, a_node, a_out, a_first, a_second, changed, i, node, neighbors: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_11ed4c0;

struct ScrapAllocator_11ed4c0
{
    ScrapAllocator_11ed4c0() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*          allocator;  // 00
    Node_11ed4c0** data;       // 08
    std::uint32_t  capacity;   // 10
};
static_assert(sizeof(ScrapAllocator_11ed4c0) == 0x18, "ScrapAllocator_11ed4c0 size");

struct ArrayBase_11ed4c0
{
    ArrayBase_11ed4c0();   // callee at 0xce0970
    ~ArrayBase_11ed4c0();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

struct ScrapArray_11ed4c0 : public ScrapAllocator_11ed4c0, public ArrayBase_11ed4c0
{
    ~ScrapArray_11ed4c0()
    {
        if (data != nullptr) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(offsetof(ScrapArray_11ed4c0, size) == 0x18, "ScrapArray_11ed4c0::size offset");

struct Graph_11ed4c0
{
    void CollectNeighbors(Node_11ed4c0* a_node, ScrapArray_11ed4c0* a_out);
    bool CanMerge(Node_11ed4c0* a_first, Node_11ed4c0* a_node, Node_11ed4c0* a_second, void* a_context);
    void Merge(Node_11ed4c0* a_first, Node_11ed4c0* a_node, Node_11ed4c0* a_second);

    ScrapArray_11ed4c0 nodes;  // 00
};
static_assert(offsetof(Graph_11ed4c0, nodes) == 0x00, "Graph_11ed4c0::nodes offset");

void Function11ed4c0(Graph_11ed4c0* a_graph, void* a_context);  // compared: 0x11ed4c0
