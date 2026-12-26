// Source exposure: mixed (the pinned image listing; the lists of the included CopyList205860.h and FreeFunction_5fa200.h, which draw on type information and community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the copy steps adapted from the merged unmapped/support/CopyList205860.h and unmapped/support/FreeFunction_5fa200.h.
// HeapList764ba0, HeapList764ba0::Reserve, HeapList764ba0::AppendAll, HeapList764ba0::Append, HeapList764ba0::Construct, Element764ba0, ScratchList764ba0, T, Source, a_other, a_value, a_start, a_count, value, functor, index, items, first, i: GUESS(low) STANDIN; the type that the pointers point to is not known
// CopyList205860, EmptyBlock205860, begin, end: from unmapped/support/CopyList205860.h; ListStorage_5fa200, ListSize_5fa200, CopyElement_5fa200, Allocate_ce09f0, AppendIndex, data, capacity, size: from unmapped/support/FreeFunction_5fa200.h; array_reserve, BSTArrayAllocatorFunctor: from unmapped/represented/BSTArrayReserve.h; all labelled there
// Adapted bodies: HeapList764ba0 with Reserve, AppendAll, Append, Construct, begin and end, from CopyList205860 of the merged unmapped/support/CopyList205860.h and CopiedList_5fa200 of the merged unmapped/support/FreeFunction_5fa200.h
#pragma once

#include <cstdint>

#include "CopyList205860.h"

// What the elements of the lists point to. Only the pointers are copied, so no member is declared.
class Element764ba0;

// A list of pointers in scratch storage.
using ScratchList764ba0 = CopyList205860<Element764ba0*, EmptyBlock205860>;
static_assert(sizeof(ScratchList764ba0) == 0x20, "ScratchList764ba0 size");

// An engine array in heap storage that copies another heap or scratch array. The merged CopiedList_5fa200 only copies its own
// kind, and the merged CopyList205860 copies elements by their own copy constructor only.
template <class T>
class HeapList764ba0 : public ListStorage_5fa200, public ListSize_5fa200
{
public:
    // Copies an array of the same kind, for the replies in bssystem/ListReply5f2f00_5f2f00.h that hold one.
    HeapList764ba0(const HeapList764ba0& a_other) { AppendAll(a_other); }

    // Copies a scratch array.
    explicit HeapList764ba0(const CopyList205860<T, EmptyBlock205860>& a_other) { AppendAll(a_other); }

    // The first element and the end of the elements; both are null when there is none.
    const T* begin() const { return size ? static_cast<const T*>(data) : nullptr; }
    const T* end() const { return size ? static_cast<const T*>(data) + size : nullptr; }

private:
    // Asks for a block with room for a_count elements.
    void Reserve(std::uint32_t a_count)
    {
        array_reserve::BSTArrayAllocatorFunctor<ListStorage_5fa200> functor(*this);
        Allocate_ce09f0(functor, a_count, sizeof(T));
    }

    // Makes room for all elements of a_other, then appends a copy of each one.
    template <class Source>
    void AppendAll(const Source& a_other)
    {
        Reserve(a_other.size);
        for (const T& value : a_other) {
            Append(value);
        }
    }

    // Appends a copy of a_value; does nothing when there is no room.
    void Append(const T& a_value)
    {
        std::uint32_t index;
        {
            array_reserve::BSTArrayAllocatorFunctor<ListStorage_5fa200> functor(*this);
            index = AppendIndex(functor, capacity, sizeof(T));
        }
        if (index != 0xFFFFFFFF) {
            Construct(index, 1, a_value);
        }
    }

    // Makes a_count copies of a_value, starting at a_start.
    void Construct(std::uint32_t a_start, std::uint32_t a_count, const T& a_value)
    {
        T* const items = static_cast<T*>(data);
        T* const first = &items[a_start];
        for (std::uint32_t i = 0; i < a_count; ++i) {
            CopyElement_5fa200(first + i, a_value);
        }
    }
};
static_assert(sizeof(HeapList764ba0<Element764ba0*>) == 0x18, "HeapList764ba0 size");

// Copies a scratch array of pointers into heap storage.
extern template HeapList764ba0<Element764ba0*>::HeapList764ba0(const ScratchList764ba0& a_other);  // compared: 0x764ba0
