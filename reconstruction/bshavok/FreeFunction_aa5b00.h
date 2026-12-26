// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_aa5b00, Bool_aa5b00, IntArray_aa5b00, g_heapAlloc_aa5b00, GrowArray_aa5b00, StrStr_aa5b00, FindAllOf_aa5b00, value, data, size, capacityAndFlags, a_v, a_alloc, a_array, a_elemSize, a_haystack, a_needle, a_indices, a_findAll: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_aa5b00;
extern Allocator_aa5b00 g_heapAlloc_aa5b00;

struct Bool_aa5b00
{
    std::uint8_t value;  // 0x00

    // Wraps a boolean result returned by value.
    explicit Bool_aa5b00(bool a_v) : value(a_v ? 1 : 0) {}
};

struct IntArray_aa5b00
{
    std::int32_t* data;              // 0x00
    std::int32_t  size;              // 0x08
    std::int32_t  capacityAndFlags;  // 0x0C
};
static_assert(offsetof(IntArray_aa5b00, size) == 0x08, "size offset");
static_assert(offsetof(IntArray_aa5b00, capacityAndFlags) == 0x0C, "capacityAndFlags offset");

// Grows a_array storage using a_alloc for elements of a_elemSize bytes.
void GrowArray_aa5b00(Allocator_aa5b00* a_alloc, IntArray_aa5b00* a_array, std::int32_t a_elemSize);

// Finds the first occurrence of a_needle in a_haystack.
const char* StrStr_aa5b00(const char* a_haystack, const char* a_needle);

// Finds one or all non-overlapping occurrences of a_needle in a_haystack and appends their offsets to a_indices.
Bool_aa5b00 FindAllOf_aa5b00(const char* a_haystack, const char* a_needle, IntArray_aa5b00* a_indices, std::int32_t a_findAll);
