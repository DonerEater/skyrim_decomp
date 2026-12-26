// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing, bshavok/hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkaQuantizedAnimationBuilder_c00780::appendData.
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// array, value, out, n: GUESS(low)
// hkaQuantizedAnimationBuilder_c00780, Fill_c00780, Append_c00780, appendData, m_data, data: GUESS(low)
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// hkArrayUtil, _reserveMore, kCapacityMask: from bshavok/hkArrayUtil.h, labelled there
// hkContainerHeapAllocator, getAllocator: from bshavok/hkContainerHeapAllocator.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// The part of the builder that appends bytes to the array it was given.
struct hkaQuantizedAnimationBuilder_c00780
{
    // Appends a copy of every byte.
    void appendData(const hkArray<std::uint8_t>& data);

    hkArray<std::uint8_t>& m_data;  // 00
};
