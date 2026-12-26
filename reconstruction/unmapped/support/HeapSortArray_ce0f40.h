// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapSortArray, ScrapSortArray: GUESS(low) STANDIN
// Functionce0f40, a_first, a_second, a_buffer, a_size, data, capacity, unk0C, size, unk14, heap, unk1C, Array, ItemAt, a_array, a_index, decltype, ExchangeBytes, buffer, Compare, Partition, a_compare, a_low, a_high, low, high, pivot, first, second, value, swap, PartitionBytes: GUESS(low)
#pragma once

#include <cstdint>
#include <utility>

// guess: exchanges two blocks of memory by way of a third.
void Functionce0f40(void* a_first, void* a_second, void* a_buffer, std::uint32_t a_size);

// guess: an array of the engine, as the sort sees it.
template <class T>
class HeapSortArray
{
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// guess: the same with its memory in the scratch heap.
template <class T>
class ScrapSortArray
{
public:
    void*         heap;      // 00
    T*            data;      // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
    std::uint32_t size;      // 18
    std::uint32_t unk1C;     // 1C
};

// guess: the item at an index.
template <class Array>
inline auto ItemAt(Array& a_array, std::uint32_t a_index) -> decltype(*a_array.data)&
{
    auto* const data = a_array.data;
    return data[a_index];
}

// guess: exchanges two large items.
template <class T>
inline void ExchangeBytes(T& a_first, T& a_second)
{
    T buffer;
    Functionce0f40(&a_first, &a_second, &buffer, sizeof(T));
}

// guess: splits a range of the array around its first item and tells where that item is now. Both ends belong to the range. The comparison
// gives a number above zero when its first item comes after the second one.
template <class Compare, class Array>
inline std::uint32_t Partition(Array& a_array, Compare a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    auto& pivot = ItemAt(a_array, a_low);
    while (low < high) {
        while (low < high && a_compare(ItemAt(a_array, high), pivot) > 0) {
            --high;
        }
        while (low < high && a_compare(ItemAt(a_array, low), pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            auto& first = ItemAt(a_array, low);
            auto& second = ItemAt(a_array, high);
            const auto value = first;
            first = second;
            second = value;
        }
    }
    std::swap(ItemAt(a_array, a_low), ItemAt(a_array, high));
    return high;
}

// guess: the same split for large items, which are exchanged as blocks of memory.
template <class Compare, class Array>
inline std::uint32_t PartitionBytes(Array& a_array, Compare a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    auto& pivot = ItemAt(a_array, a_low);
    while (low < high) {
        while (low < high && a_compare(ItemAt(a_array, high), pivot) > 0) {
            --high;
        }
        while (low < high && a_compare(ItemAt(a_array, low), pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            ExchangeBytes(ItemAt(a_array, low), ItemAt(a_array, high));
        }
    }
    ExchangeBytes(ItemAt(a_array, a_low), ItemAt(a_array, high));
    return high;
}
