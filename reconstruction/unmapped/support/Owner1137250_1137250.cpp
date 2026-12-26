// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; names from the 2013 linker map; declarations from the included hkContainerHeapAllocator.h).
// Code origin: adapted from the twin 0x11240c0 (unmapped/support/Owner11240c0_11240c0): the element type and the place of the array differ.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1137250 Owner1137250::Function1137250
// CI hash: 0x1137250 ?Function1137250@Owner1137250@@QEAAXG@Z
// 0x11372f0 Owner1137250::Function11372f0
// CI hash: 0x11372f0 ?Function11372f0@Owner1137250@@QEAAXG@Z
// Adapted bodies: the compared bodies, from their twin 0x11240c0 (unmapped/support/Owner11240c0_11240c0.cpp).
#include "Owner1137250_1137250.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Appends a_item to the array of 16-bit values, growing it first when it is full.
void Owner1137250::Function1137250(std::uint16_t a_item)
{
    hkArray<std::uint16_t>& array = items;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(std::uint16_t));
    }
    array._data[array._size] = a_item;
    ++array._size;
}

// Appends a_item to the array of 16-bit values, growing it first when it is full.
void Owner1137250::Function11372f0(std::uint16_t a_item)
{
    hkArray<std::uint16_t>& array = items;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(std::uint16_t));
    }
    array._data[array._size] = a_item;
    ++array._size;
}
