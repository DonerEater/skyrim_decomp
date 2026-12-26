// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_11380b0, HkpNode_11380b0, HkpNodeArray_11380b0, HkpIndexArray_11380b0, HkpAlloc_11380b0, g_alloc_11380b0, HkpReserveArray_11380b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct HkpAlloc_11380b0
{
    void* vtable;  // 00
};

extern HkpAlloc_11380b0 g_alloc_11380b0;

void HkpReserveArray_11380b0(HkpAlloc_11380b0* a_alloc, void* a_array, std::int32_t a_capacity, std::int32_t a_elemSize);

struct HkpNode_11380b0
{
    std::uint8_t unk00[0x28];  // 00
    std::int32_t state;        // 28
    std::uint32_t unk2C;       // 2C

    // Initializes the node state to zero.
    inline HkpNode_11380b0() : state(0) {}
};
static_assert(sizeof(HkpNode_11380b0) == 0x30, "HkpNode_11380b0 size");
static_assert(offsetof(HkpNode_11380b0, state) == 0x28, "state offset");

struct HkpNodeArray_11380b0
{
    HkpNode_11380b0* data;         // 00
    std::int32_t size;             // 08
    std::int32_t capacityAndFlags; // 0C
};
static_assert(sizeof(HkpNodeArray_11380b0) == 0x10, "HkpNodeArray_11380b0 size");

struct HkpIndexArray_11380b0
{
    std::int32_t* data;            // 00
    std::int32_t size;             // 08
    std::int32_t capacityAndFlags; // 0C
};
static_assert(sizeof(HkpIndexArray_11380b0) == 0x10, "HkpIndexArray_11380b0 size");

struct HkpObj_11380b0
{
    HkpNodeArray_11380b0 nodes;      // 00
    HkpIndexArray_11380b0 freeList;  // 10

    void GrowPool(std::int32_t a_newSize, HkpNode_11380b0** a_outNode, const std::int32_t* a_trackedIdx);
};
static_assert(offsetof(HkpObj_11380b0, freeList) == 0x10, "freeList offset");
