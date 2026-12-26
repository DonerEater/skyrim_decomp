// Source exposure: mixed (the pinned image listing; community declarations, sibling-build symbol names and CrashLogger PDB names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrowingArray, PushBack, ExpandOne, ReserveFor, a_item, a_required, capacity, doubled, index: GUESS(low) STANDIN
// hkArray, hkArrayUtil, hkContainerHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// A Havok array that grows on the shared heap.
template <class T>
struct GrowingArray : public hkArray<T>
{
    // Adds an item behind the last one.
    void PushBack(const T& a_item)
    {
        if (this->_size == (this->_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), this, sizeof(T));
        }
        this->_data[this->_size] = a_item;
        ++this->_size;
    }

    // Makes sure that there is room for a_required items. The room at least doubles when the array grows.
    void ReserveFor(std::int32_t a_required)
    {
        const std::int32_t capacity = this->_capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_required) {
            const std::int32_t doubled = capacity * 2;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_required < doubled ? doubled : a_required, sizeof(T));
        }
    }

    // Makes room for one more item and returns it. The item is not set up.
    T& ExpandOne()
    {
        const std::int32_t index = this->_size;
        ReserveFor(index + 1);
        ++this->_size;
        return this->_data[index];
    }
};
