// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_1118340, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, gAllocator_1118340, HalfEdge_1118340, unk00, oppositeIndex, nextIndex, visited, EdgeStack_1118340, data, size, capacityAndFlags, storage, ClearAndDeallocate, PushBack, Grow_1118340, MeshTopology_1118340, edges, MarkConnectedFaces: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_1118340
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_1118340 gAllocator_1118340;

struct HalfEdge_1118340
{
    std::uint16_t unk00;          // 00
    std::uint16_t oppositeIndex;  // 02
    std::uint16_t nextIndex;      // 04
    std::uint16_t visited;        // 06
};

struct EdgeStack_1118340;

void Grow_1118340(Allocator_1118340& a_alloc, EdgeStack_1118340* a_array, std::int32_t a_elemSize);

struct EdgeStack_1118340
{
    // Initializes an inline-backed edge pointer stack.
    EdgeStack_1118340() : data(storage), size(0), capacityAndFlags(0x80000400U) {}

    // Frees heap storage if the stack grew past its inline buffer.
    ~EdgeStack_1118340()
    {
        ClearAndDeallocate(gAllocator_1118340);
    }

    // Clears the array and releases heap storage through the given allocator.
    inline void ClearAndDeallocate(Allocator_1118340& a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
            a_alloc.BufFree(data, cap * 8);
        }
    }

    // Appends an edge pointer to the stack, growing if full.
    inline void PushBack(HalfEdge_1118340* a_edge)
    {
        if (size == static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU)) {
            Grow_1118340(gAllocator_1118340, this, 8);
        }
        data[size++] = a_edge;
    }

    HalfEdge_1118340** data;              // 00
    std::int32_t       size;              // 08
    std::uint32_t      capacityAndFlags;  // 0C
    HalfEdge_1118340*  storage[1024];     // 10
};

struct MeshTopology_1118340
{
    void MarkConnectedFaces(HalfEdge_1118340* a_startEdge);

    std::uint64_t     unk00;  // 00
    HalfEdge_1118340* edges;  // 08
};
