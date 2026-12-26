// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_bac450, Constraint_bac450, ConstraintArray_bac450, PtrArray_bac450, g_heapAlloc_bac450, GrowArray_bac450, CollectConnected_bac450, entityA28, entityB30, data, size, capacityAndFlags, unk00, a_alloc, a_array, a_elemSize, a_in, a_entity, a_outEntities, a_outConstraints: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_bac450;
extern Allocator_bac450 g_heapAlloc_bac450;

struct Constraint_bac450
{
    std::uint8_t unk00[0x28];  // 0x00
    void*        entityA28;    // 0x28
    void*        entityB30;    // 0x30
};
static_assert(offsetof(Constraint_bac450, entityA28) == 0x28, "entityA28 offset");
static_assert(offsetof(Constraint_bac450, entityB30) == 0x30, "entityB30 offset");

struct ConstraintArray_bac450
{
    Constraint_bac450** data;              // 0x00
    std::int32_t        size;              // 0x08
    std::int32_t        capacityAndFlags;  // 0x0C
};
static_assert(offsetof(ConstraintArray_bac450, size) == 0x08, "size offset");
static_assert(offsetof(ConstraintArray_bac450, capacityAndFlags) == 0x0C, "capacityAndFlags offset");

struct PtrArray_bac450
{
    void**       data;              // 0x00
    std::int32_t size;              // 0x08
    std::int32_t capacityAndFlags;  // 0x0C
};
static_assert(offsetof(PtrArray_bac450, size) == 0x08, "size offset");
static_assert(offsetof(PtrArray_bac450, capacityAndFlags) == 0x0C, "capacityAndFlags offset");

// Grows a_array storage using a_alloc for elements of a_elemSize bytes.
void GrowArray_bac450(Allocator_bac450* a_alloc, void* a_array, std::int32_t a_elemSize);

// Appends constraints referencing a_entity and their opposite entities to the output arrays.
void CollectConnected_bac450(
    const ConstraintArray_bac450* a_in,
    void*                         a_entity,
    PtrArray_bac450*              a_outEntities,
    ConstraintArray_bac450*       a_outConstraints);
