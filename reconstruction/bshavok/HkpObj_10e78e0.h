// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Allocator_10e78e0, g_allocator_10e78e0, ReserveArray_10e78e0, IntArray_10e78e0, vtable, data, size, capacityAndFlags, MeshInput_10e78e0, unk00, numItems, HkpObj_10e78e0, AddMeshBase, AddMesh, indices, trackIndices: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_10e78e0
{
    void* vtable;  // 00
};
extern Allocator_10e78e0 g_allocator_10e78e0;

void ReserveArray_10e78e0(Allocator_10e78e0& a_alloc, void* a_array, std::int32_t a_capacity, std::int32_t a_elemSize);

struct IntArray_10e78e0
{
    std::int32_t* data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
};
static_assert(sizeof(IntArray_10e78e0) == 0x10, "IntArray_10e78e0 size");

struct MeshInput_10e78e0
{
    std::uint8_t unk00[0x18];  // 00
    std::int32_t numItems;     // 18
};
static_assert(offsetof(MeshInput_10e78e0, numItems) == 0x18, "MeshInput_10e78e0::numItems offset");

struct HkpObj_10e78e0
{
    bool AddMeshBase(const MeshInput_10e78e0* a_mesh);
    bool AddMesh(const MeshInput_10e78e0* a_mesh);

    std::uint8_t     unk00[0xC0];   // 00
    IntArray_10e78e0 indices;       // C0
    bool             trackIndices;  // D0
};
static_assert(offsetof(HkpObj_10e78e0, trackIndices) == 0xD0, "HkpObj_10e78e0::trackIndices offset");
