// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_d8ef80, Array_d8ef80, Container_d8ef80, Reserve_d8ef80, LowerBound_d8ef80, Functiond8ef80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct Entry_d8ef80
{
    std::uint32_t field00;
    std::int32_t  key;
    std::uint64_t payload;

    inline Entry_d8ef80() :
        key(-1)
    {
    }
};
static_assert(sizeof(Entry_d8ef80) == 0x10, "Entry_d8ef80 size");

struct Array_d8ef80;

void Reserve_d8ef80(Array_d8ef80* a_arr, const void* a_heapAddr, std::size_t a_newCap);  // callee: 0xd98f60

struct Array_d8ef80
{
    Entry_d8ef80* data;
    std::size_t   size;
    std::size_t   capacity;

    inline void Resize(std::size_t a_newSize)
    {
        std::size_t oldSize = size;
        if (a_newSize < oldSize) {
            if (a_newSize < (capacity >> 1)) {
                Reserve_d8ef80(this, this, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve_d8ef80(this, this, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
        if (a_newSize > oldSize) {
            Entry_d8ef80* p = data + oldSize;
            for (std::size_t count = a_newSize - oldSize; count != 0; --count, ++p) {
                new (p) Entry_d8ef80();
            }
        }
    }

    inline void InsertAt(std::size_t a_index, const Entry_d8ef80& a_val)
    {
        Resize(size + 1);
        if (a_index < size - 1) {
            std::memmove(data + a_index + 1, data + a_index, (size - a_index - 1) * sizeof(Entry_d8ef80));
        }
        data[a_index] = a_val;
    }
};
static_assert(offsetof(Array_d8ef80, size) == 0x08, "Array_d8ef80::size");
static_assert(offsetof(Array_d8ef80, capacity) == 0x10, "Array_d8ef80::capacity");

struct Container_d8ef80
{
    std::uint64_t words00[3];
    Array_d8ef80  entries;

    void Functiond8ef80(const Entry_d8ef80& a_entry);  // compared: 0xd8ef80
};
static_assert(offsetof(Container_d8ef80, entries) == 0x18, "Container_d8ef80::entries");

inline std::ptrdiff_t LowerBound_d8ef80(const Array_d8ef80& a_arr, const Entry_d8ef80& a_val);

inline std::ptrdiff_t LowerBound_d8ef80(const Array_d8ef80& a_arr, const Entry_d8ef80& a_val)
{
    std::ptrdiff_t first = 0;
    std::ptrdiff_t len = static_cast<std::ptrdiff_t>(a_arr.size);
    while (len > 0) {
        std::ptrdiff_t half = len >> 1;
        std::ptrdiff_t mid = first + half;
        if (a_arr.data[mid].key - a_val.key < 0) {
            first = mid + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    return first;
}
