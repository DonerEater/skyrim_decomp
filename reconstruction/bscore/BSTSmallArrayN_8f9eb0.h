// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: drafted from the pinned image listing
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The merged bscore/BSTArray.h uses the community name for a small array that always keeps sixteen bytes inside; here the number of inside elements is a parameter as in the community class, and the name is another one so that both headers can be included.
// BSTSmallArray (BSTSmallArrayN here), BSTArray::data (BSTSmallArrayN::data here), BSTSmallArrayHeapAllocator::capacity, BSTSmallArrayHeapAllocator::local, BSTSmallArrayHeapAllocator::heap, BSTArrayBase::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one class, named after the members and accessors there
// BSTSmallArrayN::operator[], BSTSmallArrayN::Size, Storage, storage, localValues, a_index, unk04, unk0C: GUESS(low)
#pragma once

#include <cstdint>

// An array that keeps its first N elements inside itself.
template <class T, std::uint32_t N = 1>
class BSTSmallArrayN
{
public:
    // The first element, wherever the elements are kept.
    const T* data() const
    {
        if (local) {
            return storage.localValues;
        }
        return storage.heap;
    }

    // The element at a position.
    const T& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    // The number of elements.
    std::uint32_t Size() const { return size; }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00, set while the elements are inside
    std::uint32_t unk04;          // 04

    union Storage
    {
        Storage() {}
        ~Storage() {}

        T* heap;
        T  localValues[N];
    } storage;  // 08

    std::uint32_t size;   // 08 + the storage
    std::uint32_t unk0C;  // 0C + the storage
};
