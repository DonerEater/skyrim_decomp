// Source exposure: mixed (the pinned image listing; the executable's run-time type information; names from the included bshavok/hkArray.h, bshavok/hkArrayUtil.h and bshavok/hkMemoryAllocator_aaa830.h, labelled there; names from the 2013 linker map).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerb5ce10: GUESS(low) STANDIN; a Havok array with the methods that add elements, which bshavok/hkArray.h does not declare
// T, GetCapacity, Reserve, CopyElements, Append, a_allocator, a_count, a_destination, a_source, capacity, doubled, i, newSize: GUESS(low); nothing proves that the element type T is hkpEntity*
// hkpEntity: EXE_RTTI STANDIN; declared only
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// hkArrayUtil, hkArrayUtil::_reserve: SYMBOLS(tesv-2013-map); from bshavok/hkArrayUtil.h, labelled there
// hkArrayUtil::kCapacityMask: from bshavok/hkArrayUtil.h, labelled there
// hkMemoryAllocator: from bshavok/hkMemoryAllocator_aaa830.h, labelled there
#pragma once

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkMemoryAllocator_aaa830.h"

class hkpEntity;

// guess: the methods with which a Havok array takes in more elements.
template <class T>
struct Ownerb5ce10 : hkArray<T>
{
    // The number of elements the buffer has room for.
    int GetCapacity() const { return this->_capacityAndFlags & hkArrayUtil::kCapacityMask; }

    // Makes room for a_count elements. A buffer that is too small grows to twice its room, or to a_count if that is more.
    void Reserve(hkMemoryAllocator& a_allocator, int a_count)
    {
        const int capacity = GetCapacity();
        if (capacity < a_count) {
            const int doubled = capacity * 2;
            hkArrayUtil::_reserve(a_allocator, this, a_count < doubled ? doubled : a_count, sizeof(T));
        }
    }

    // Copies a_count elements in order.
    static void CopyElements(T* a_destination, const T* a_source, int a_count)
    {
        for (int i = 0; i < a_count; ++i) {
            a_destination[i] = a_source[i];
        }
    }

    // Adds a_count elements behind the existing ones and has the buffer grow first when they do not fit.
    void Append(hkMemoryAllocator& a_allocator, const T* a_source, int a_count)
    {
        const int newSize = this->_size + a_count;
        if (newSize > GetCapacity()) {
            Reserve(a_allocator, newSize);
        }
        CopyElements(this->_data + this->_size, a_source, a_count);
        this->_size = newSize;
    }
};
static_assert(sizeof(Ownerb5ce10<void*>) == 0x10, "Ownerb5ce10 size");

// guess: an array of entities. The function only copies the pointers.
extern template void Ownerb5ce10<hkpEntity*>::Append(hkMemoryAllocator&, hkpEntity* const*, int);  // compared: 0xb5ce10
