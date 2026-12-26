// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Elem_d007c0, Array_d007c0: GUESS(low) STANDIN
// Functiond007c0, Reserve_d00720: GUESS(low)
// Elem_d007c0::Destroy, Elem_d007c0::unk00, Elem_d007c0::refCount: GUESS(low)
// Array_d007c0::data, Array_d007c0::size, Array_d007c0::capacity, Array_d007c0::defaultElem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_d007c0
{
    void Destroy();  // external callee: 0xd0a7e0

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(Elem_d007c0, refCount) == 0x10, "Elem_d007c0::refCount offset");

struct Array_d007c0
{
    Elem_d007c0** data;         // 00
    std::size_t   size;         // 08
    std::size_t   capacity;     // 10
    Elem_d007c0*  defaultElem;  // 18
};
static_assert(offsetof(Array_d007c0, size) == 0x08, "Array_d007c0::size offset");
static_assert(offsetof(Array_d007c0, capacity) == 0x10, "Array_d007c0::capacity offset");
static_assert(offsetof(Array_d007c0, defaultElem) == 0x18, "Array_d007c0::defaultElem offset");

void Reserve_d00720(Array_d007c0* self, const Array_d007c0* owner, std::size_t newCapacity);  // external callee: 0xd00720

void Functiond007c0(Array_d007c0* self, std::size_t newSize);  // compared: 0xd007c0
