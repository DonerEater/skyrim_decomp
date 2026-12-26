// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the resize follows the merged 0xd65850 (reconstruction/thirdparty/scaleform/ValueArrayd65850_d65850.cpp) and CommonLibSSE-NG; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReferenceArray::ResizeNoConstruct from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT), its DestructArray after DestructBackwardd65850 of the merged thirdparty/scaleform/ValueArrayd65850_d65850.h (CC0-1.0).
// ReferenceArray, ReferenceArray::DestructArray, a_first, a_count, element, i: GUESS(low) STANDIN; the community GArrayDataBase with its allocator written in
// GArrayDataBase::Reserve, GArrayDataBase::ResizeNoConstruct, GArrayDataBase::data, GArrayDataBase::size, GArrayDefaultPolicy::capacity, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity, GArrayDataBase::a_newSize, GArrayDataBase::oldSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same members, parameters and local of ReferenceArray
// Elementd6d750, Elemente2b520, unk00: GUESS(low) STANDIN; only the size and the clean-up of the elements are known
// UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

using UPInt = std::uint64_t;

// An element that holds two references, by its clean-up.
struct Elementd6d750
{
    // Gives back what the element holds.
    ~Elementd6d750();  // callee at 0xd6b140

    std::uint64_t unk00[7];  // 00
};
static_assert(sizeof(Elementd6d750) == 0x38, "element size");

// An element that may hold a counted object and a second one, by its clean-up.
struct Elemente2b520
{
    // Gives back what the element holds.
    ~Elemente2b520();  // callee at 0xe03a50

    std::uint64_t unk00[7];  // 00
};
static_assert(sizeof(Elemente2b520) == 0x38, "element size");

// A growable array of elements that must be cleaned up.
template <class T>
struct ReferenceArray
{
    // Reallocates the block for the given capacity; for the two element types it is compared at 0xd6d580 and 0xe070e0.
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    // Destroys a run of elements from the last one back to the first.
    static void DestructArray(T* a_first, UPInt a_count)
    {
        T* element = a_first + a_count - 1;
        for (UPInt i = 0; i < a_count; ++i, --element) {
            element->~T();
        }
    }

    // Sets the length: destroys the elements cut off and adjusts the capacity, but builds no new elements.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
    {
        const UPInt oldSize = size;
        if (a_newSize < oldSize) {
            DestructArray(data + a_newSize, oldSize - a_newSize);
            if (a_newSize < (capacity >> 1)) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    T*    data;      // 00
    UPInt size;      // 08
    UPInt capacity;  // 10
};
