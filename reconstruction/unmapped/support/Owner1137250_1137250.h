// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; names from the 2013 linker map; declarations from hkContainerHeapAllocator.h, which the .cpp includes).
// Code origin: adapted from the twin 0x11240c0 (unmapped/support/Owner11240c0_11240c0): the element type and the place of the array differ.
// SPDX-License-Identifier: CC0-1.0
// Owner1137250, Owner1137250::Function1137250, Owner1137250::Function11372f0, Owner1137250::items, a_item, unk00, unk08: GUESS(low) STANDIN; the owner class is not identified, only its array of 16-bit values at 0x10; that both functions belong to one class is a guess
// _capacityAndFlags, _data, _size, hkArray: from bshavok/hkArray.h, labelled there
// getAllocator, hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there
// hkArrayUtil, hkArrayUtil::_reserveMore: SYMBOLS(tesv-2013-map); from bshavok/hkArrayUtil.h (included by the .cpp), labelled there
// hkArrayUtil::kCapacityMask: from bshavok/hkArrayUtil.h (included by the .cpp), labelled there; it repeats the community hkArray constant of that name and value
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// A partial view of the owner: only what the code uses is declared.
class Owner1137250
{
public:
    void Function1137250(std::uint16_t a_item);  // compared: 0x1137250
    void Function11372f0(std::uint16_t a_item);  // compared: 0x11372f0

    std::uint64_t unk00;           // 00
    std::uint64_t unk08;           // 08
    hkArray<std::uint16_t> items;  // 10
};
