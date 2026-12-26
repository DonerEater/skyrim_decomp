// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; builds on BSTArrayIterator.h.
// BSTArrayLast, Last, Iterator, BSTArrayLast202a00, unk00: GUESS(low) STANDIN; the element type is unknown, only its size is known
#pragma once

#include <cstdint>

#include "BSTArrayIterator.h"

// An array with a getter for an iterator to its last element, or an empty iterator when empty.
template <class T>
class BSTArrayLast : public BSTArray<T>
{
public:
    using Iterator = BSTArrayIterator<T>;

    // Position of the last element of the array, or an empty position when there are no elements.
    Iterator Last()
    {
        if (this->size == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(this->data) + (this->size - 1));
    }
};

// An element of the array.
struct BSTArrayLast202a00
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(BSTArrayLast202a00) == 0x8, "BSTArrayLast202a00 size");
