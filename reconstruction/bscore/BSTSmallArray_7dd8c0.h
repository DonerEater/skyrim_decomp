// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: declarations after the community headers; the start of the storage comes from the pinned image listing, the accessors of the array from the first file below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmallArray::data and BSTSmallArray::operator[] (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_6_f4.cpp:132 (BSTSmallArray::data)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd6ed0.cpp:246 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080c450.cpp:277 resembles BSTSmallArray::data (found by the origin check; nothing was adapted from it; CC0-1.0)
// BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::capacity, heap, local, BSTSmallArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one view for all units
// data, auiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// isLocal, Count, N: GUESS(low)
// BSTArrayBase: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "BSTArray_3ac6e0.h"

// The storage of a small array: room for N bytes in the object, or a heap block when they are not enough.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    // Starts with the room in the object.
    BSTSmallArrayHeapAllocator() : capacity(0), isLocal(1) {}

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;    // 00
    union
    {
        void* heap;      // 08
        char  local[N];  // 08
    };
};

// An array with room for a few elements of its own. Partial view: what makes and destroys the elements is left out.
template <class T, std::uint32_t Count = 1>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    // The elements, wherever they are kept.
    const T* data() const { return this->isLocal ? reinterpret_cast<const T*>(this->local) : static_cast<const T*>(this->heap); }
    // The element at a position.
    const T& operator[](std::uint32_t auiIndex) const { return data()[auiIndex]; }
};
static_assert(sizeof(BSTSmallArray<void*>) == 0x18, "BSTSmallArray size");
