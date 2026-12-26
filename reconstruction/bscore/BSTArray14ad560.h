// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the 2013 map's symbol names, community headers and the anonymous sibling's array body through the included headers).
// Code origin: AppendTo is adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_f_f4_mbstarray.cpp:8
// BSTArray::AppendTo, BSTArray::Reserve, BSTArray::Grow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray14ad560, FirstItem, LastItem, AddItem, ConstructItems, Functor, Iterator, T: GUESS(low) STANDIN; the owner in the image is BSTArray, which the included header has without these members
// Element14ad560, Element14ad560::value: GUESS(low) STANDIN; only the element size is known
// a_to, a_count, a_item, a_start, count, result, item, last, functor, index, items: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, BSScrapArrayAllocator_ec2770, BSTArrayConstIterator125c000, SetAllocSize_ce0c10: from the included headers, labelled there
// Adapted bodies: AppendTo, Reserve, Grow and the element copy, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_f_f4_mbstarray.cpp:8 (CC0-1.0)
#pragma once

#include <cstdint>
#include <new>

#include "../unmapped/support/FreeFunction_125c000.h"
#include "BSTArray_ec2770.h"

// The scratch array of the merged headers with what appending it to another one needs.
template <class T>
class BSTArray14ad560 : public BSTArray<T, BSScrapArrayAllocator_ec2770>
{
public:
    // Adds copies of all elements to the end of another array; false when that array cannot get the room.
    bool AppendTo(BSTArray14ad560& a_to) const
    {
        const std::uint32_t count = this->iSize;
        bool                result = false;
        if (a_to.Reserve(count + a_to.iSize)) {
            result = true;
            for (Iterator item(FirstItem()), last(LastItem()); item != last; ++item) {
                a_to.AddItem(*item);
            }
        }
        return result;
    }

private:
    using Functor = BSTArrayAllocatorFunctor<BSScrapArrayAllocator_ec2770>;
    using Iterator = BSTArrayConstIterator125c000<T>;

    // The ends of the array; both are null when it is empty.
    const T* FirstItem() const { return this->iSize == 0 ? nullptr : static_cast<const T*>(this->_data); }
    const T* LastItem() const { return this->iSize == 0 ? nullptr : static_cast<const T*>(this->_data) + this->iSize; }

    // Makes room for a number of elements; the size stays.
    bool Reserve(std::uint32_t a_count)
    {
        if (this->_capacity < a_count) {
            return SetAllocSize_ce0c10(this, Functor(this), this->_capacity, a_count, sizeof(T));
        }
        return true;
    }

    // Adds one element without contents and returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Grow()
    {
        Functor functor(this);
        return BSTArrayBase::AddUninitialized(functor, this->_capacity, sizeof(T));
    }

    // Appends a copy of an element; without room nothing is added.
    void AddItem(const T& a_item)
    {
        const std::uint32_t index = Grow();
        if (index != 0xFFFFFFFF) {
            ConstructItems(index, 1, a_item);
        }
    }

    // Builds a run of elements as copies of one.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* items = static_cast<T*>(this->_data) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (&items[i]) T(a_item);
        }
    }
};

// An element of four bytes.
struct Element14ad560
{
    std::uint32_t value;  // 00
};
static_assert(sizeof(Element14ad560) == 0x4, "Element14ad560 size");
