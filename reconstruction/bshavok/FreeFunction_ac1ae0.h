// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_ac1ae0, PtrArray_ac1ae0, ParentMap_ac1ae0, g_heapAlloc_ac1ae0, GrowArray_ac1ae0, GetWithDefault, BuildPath_ac1ae0, data, size, capacityAndFlags, a_alloc, a_array, a_elemSize, a_key, a_default, a_map, a_start, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_ac1ae0;
extern Allocator_ac1ae0 g_heapAlloc_ac1ae0;

struct PtrArray_ac1ae0
{
    void**       data;              // 0x00
    std::int32_t size;              // 0x08
    std::int32_t capacityAndFlags;  // 0x0C
};
static_assert(offsetof(PtrArray_ac1ae0, size) == 0x08, "size offset");
static_assert(offsetof(PtrArray_ac1ae0, capacityAndFlags) == 0x0C, "capacityAndFlags offset");

// Grows a_array storage using a_alloc for elements of a_elemSize bytes.
void GrowArray_ac1ae0(Allocator_ac1ae0* a_alloc, PtrArray_ac1ae0* a_array, std::int32_t a_elemSize);

struct ParentMap_ac1ae0
{
    // Returns the parent pointer for a_key, or a_default if absent.
    void* GetWithDefault(void* a_key, void* a_default) const;
};

// Traces the parent chain from a_start through a_map and writes it root-first into a_out.
void BuildPath_ac1ae0(const ParentMap_ac1ae0* a_map, void* a_start, PtrArray_ac1ae0* a_out);
