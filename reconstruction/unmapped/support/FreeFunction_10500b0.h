// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function10500b0, Sub18_10500b0, Item_10500b0, PtrArray_10500b0, World_10500b0, RemoveAt_10500b0, ReleaseRef_10500b0, RemoveTracked_10500b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Subobject storing membership flag bits at offset 0x28.
struct Sub18_10500b0 {
    std::uint8_t unk00[0x28];
    std::uint8_t flags28;  // 0x28
};

// Reference-counted item tracked in the world's pointer arrays.
struct Item_10500b0 {
    std::uint8_t unk00[0x18];
    Sub18_10500b0* sub18;  // 0x18
};

// Dynamic array of item pointers with capacity and element count.
struct PtrArray_10500b0 {
    Item_10500b0** data;  // 0x00
    std::uint64_t capacity;  // 0x08
    std::uint32_t size;  // 0x10
    std::uint32_t unk14;  // 0x14
};
static_assert(sizeof(PtrArray_10500b0) == 0x18, "PtrArray_10500b0 size");

// Container holding two tracked item arrays at offsets 0xC500 and 0xC518.
struct World_10500b0 {
    std::uint8_t unk00[0xC500];
    PtrArray_10500b0 arrayC500;  // 0xC500
    PtrArray_10500b0 arrayC518;  // 0xC518
};
static_assert(offsetof(World_10500b0, arrayC500) == 0xC500, "arrayC500 offset");
static_assert(offsetof(World_10500b0, arrayC518) == 0xC518, "arrayC518 offset");

void RemoveAt_10500b0(PtrArray_10500b0* array, std::uint32_t index, std::uint32_t count);  // callee: 0x1051700
void ReleaseRef_10500b0(Item_10500b0* item);  // callee: 0xaa2770

bool Function10500b0(World_10500b0* self, Item_10500b0* item);  // compared: 0x10500b0
