// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmallArray::clear, from f4blk_141240000_8_f4.cpp:252 (CC0-1.0); the constructor of the storage, after the declarations above f4blk_140d60000_e_f4_mbstarray.cpp:318 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_8_f4.cpp:252
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_e_f4_mbstarray.cpp:318
// BSTSmallArrayHeapAllocator, BSTSmallArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmallArrayHeapAllocator::kLocal, BSTSmallArrayHeapAllocator::Free, BSTSmallArrayHeapAllocator::unk*, count, elements, i, BSTSmallArray::data, BSTSmallArray::clear: GUESS(low)
// BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::Data, Data::heap, Data::local, BSTSmallArrayHeapAllocator::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "BSTArray_3def40.h"

// The storage of a small array, inside the object until it has to grow.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    static constexpr std::uint32_t kLocal = 0x80000000;

    // Starts with the storage inside the object.
    BSTSmallArrayHeapAllocator() : _capacity(kLocal) {}

    void Free();  // callee at 0xce2900

    std::uint32_t _capacity;  // 00; the top bit tells that the elements are in local
    std::uint32_t unk04;      // 04
    union Data
    {
        void*        heap;
        std::uint8_t local[N];
    } _data;  // 08
};

// An array that keeps up to N elements inside itself.
template <class T, std::uint32_t N = 1>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * N>, public BSTArrayBase
{
public:
    ~BSTSmallArray();  // callee at 0x8fc2d0 for the states of the player's camera

    // The first element, wherever the elements are kept.
    T* data() { return static_cast<T*>((this->_capacity & this->kLocal) ? this->_data.local : this->_data.heap); }

    // Destroys every element and gives the block that held them back.
    void clear()
    {
        if (data()) {
            const std::uint32_t count = _size;
            T*                  elements = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                elements[i].~T();
            }
            this->Free();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTSmallArray<void*>) == 0x18, "BSTSmallArray size");
