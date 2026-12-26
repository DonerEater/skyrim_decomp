// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Elem_1573c50, Array_1573c50, InitBuffer_1573c50, GrowBuffer_1573c50, ConstructRange_1573c50, Function1573c50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_1573c50
{
    std::uint64_t field00;
    std::uint64_t field08;
};
static_assert(sizeof(Elem_1573c50) == 0x10, "Elem_1573c50 size");

struct Array_1573c50
{
    std::uint8_t unk00[0x08];
    Elem_1573c50* data;
    std::uint32_t capacity;
    std::uint32_t unk14;
    std::uint32_t size;
};
static_assert(offsetof(Array_1573c50, data) == 0x08, "Array_1573c50::data offset");
static_assert(offsetof(Array_1573c50, capacity) == 0x10, "Array_1573c50::capacity offset");
static_assert(offsetof(Array_1573c50, size) == 0x18, "Array_1573c50::size offset");

bool InitBuffer_1573c50(Array_1573c50* arr, std::uint32_t newCap, std::uint32_t elemSize);
bool GrowBuffer_1573c50(Array_1573c50* arr, std::uint32_t newCap, std::uint32_t copyCount,
                        std::uint32_t arg3, std::uint32_t arg4, std::uint32_t elemSize);
void ConstructRange_1573c50(Array_1573c50* arr, std::uint32_t startIndex, std::uint32_t count);

void Function1573c50(void* unusedArg, Array_1573c50* arr, std::uint32_t newSize, const Elem_1573c50* fillValue);
