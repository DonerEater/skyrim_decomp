// Source exposure: mixed (community declarations and symbol names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BitField_bec840, SetSize, FillFrom, a_bitCount, a_value, words, bitCount, kBitsPerWord, wordCount, fill, SetArraySize_bec840, a_array, a_size, doubled, capacity, added, addedCount, g_containerAllocator20bce08: GUESS(low) STANDIN; Havok's bit field, original names are unknown
// hkArray, hkArrayUtil, hkMemoryAllocator: declared in the included headers, labelled there
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArrayUtil.h"

extern hkMemoryAllocator g_containerAllocator20bce08;  // data at 0x20bce08

// Gives an array a new size; new elements get the given value.
inline void SetArraySize_bec840(hkArray<std::uint32_t>& a_array, std::int32_t a_size, std::uint32_t a_value)
{
    const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        hkArrayUtil::_reserve(g_containerAllocator20bce08, &a_array, a_size < doubled ? doubled : a_size, sizeof(std::uint32_t));
    }
    const std::int32_t addedCount = a_size - a_array._size;
    std::uint32_t*     added = a_array._data + a_array._size;
    for (std::int32_t i = 0; i < addedCount; ++i) {
        added[i] = a_value;
    }
    a_array._size = a_size;
}

class BitField_bec840
{
public:
    static constexpr std::int32_t kBitsPerWord = 32;

    void SetSize(std::int32_t a_bitCount, std::int32_t a_value);  // compared: 0xbec840

    // Sets the unused bits of the last word.
    void FillFrom(std::int32_t a_value);  // callee at 0xbec9c0

    hkArray<std::uint32_t> words;     // 00
    std::int32_t           bitCount;  // 10
};
static_assert(offsetof(BitField_bec840, bitCount) == 0x10, "BitField_bec840::bitCount offset");
