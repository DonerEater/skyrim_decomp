// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing, bshavok/hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkaQuantizedAnimationBuilder_c00780::appendData.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc00780 hkaQuantizedAnimationBuilder_c00780::appendData
// CI hash: 0xc00780 ?appendData@hkaQuantizedAnimationBuilder_c00780@@QEAAXAEBU?$hkArray@E@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fa0000_a_o2.cpp:43
// Adapted bodies: hkaQuantizedAnimationBuilder_c00780::appendData, from src/f4staging/f4blk_141fa0000_a_o2.cpp (0x141faa0c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkaQuantizedAnimationBuilder_c00780.h"

// Writes copies of one byte.
static inline void Fill_c00780(std::uint8_t* out, int n, const std::uint8_t& value)
{
    for (int i = 0; i < n; ++i) {
        out[i] = value;
    }
}

// Appends one byte to an array, growing the array when it is full.
static inline void Append_c00780(hkArray<std::uint8_t>& array, const std::uint8_t& value)
{
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(std::uint8_t));
    }
    Fill_c00780(array._data + array._size, 1, value);
    array._size++;
}

// Appends a copy of every byte.
void hkaQuantizedAnimationBuilder_c00780::appendData(const hkArray<std::uint8_t>& data)
{
    for (int i = 0; i < data._size; i++) {
        Append_c00780(m_data, data._data[i]);
    }
}
