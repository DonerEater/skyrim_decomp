// Source exposure: mixed (community declarations; sibling game-code through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the append step is BSTArray::Add of the included array header written over a plain call.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayFindAppend_645480: GUESS(low) STANDIN; names the two helpers of this header
// BSTArrayFindAppend_645480::Append: SIBLING(fo4-private@1b765c70, author-permission)
// PointerList645480, kNotFound, Find, AddUninitialized_ce0a20, a_base, a_allocator, a_allocSize, a_itemSize, a_array, a_item, index, i, size, listed: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include "BSTArray_3aa130.h"
#include <cstdint>

// The growth step of an engine array: takes the array base, the allocator, the slots allocated and the item size;
// returns the index of the new slot, or 0xFFFFFFFF when there is no room.
std::uint32_t AddUninitialized_ce0a20(BSTArrayBase* a_base, const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);

// An engine array of pointers on the heap.
template <class T>
using PointerList645480 = BSTArray<T*, BSTArrayHeapAllocator>;

// Searching and appending for engine arrays of pointers.
struct BSTArrayFindAppend_645480
{
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;  // no such item, or no room

    // Returns the position of a_item in a_array, or kNotFound.
    template <class T>
    static std::uint32_t Find(PointerList645480<T>& a_array, const T* a_item)
    {
        std::uint32_t       index = kNotFound;
        const std::uint32_t size = a_array.iSize;
        for (std::uint32_t i = 0; i < size && index == kNotFound; ++i) {
            T* const& listed = static_cast<T**>(a_array.QBuffer())[i];
            if (listed == a_item) {
                index = i;
            }
        }
        return index;
    }

    // Appends a_item when there is room; returns its index, or kNotFound.
    template <class T>
    static std::uint32_t Append(PointerList645480<T>& a_array, T* a_item)
    {
        const std::uint32_t index = AddUninitialized_ce0a20(&a_array, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), sizeof(T*));
        if (index != kNotFound) {
            static_cast<T**>(a_array.QBuffer())[index] = a_item;
        }
        return index;
    }
};
