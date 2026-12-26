// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp through Arrayd36d40.h; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Arrayd301c0, Policyd301c0, DestroyBackwardd301c0, CopyElementsd301c0: GUESS(low); the array has the layout of Arrayd36d40 in Arrayd36d40.h, which has no constructor and an element without members
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method and members of Arrayd301c0
// GArrayDefaultPolicy: declared in Arrayd36d40.h
// GFxPlaceObjectUnpackedData, GFxPlaceObjectUnpackedData::Filter: declared in GFxPlaceObjectUnpackedData_dde680.h; the element, as the function at 0xe01360 fills the same settings and the function at 0xd53f60 adds what it filled to such an array
// Append, Resize, a_heapAddr, a_newCapacity, a_newSize, a_values, a_count, a_dest, a_first, a_src, oldSize: GUESS(low)
#pragma once

#include "Arrayd36d40.h"
#include "GFxPlaceObjectUnpackedData_dde680.h"

#include <new>

// The capacity rule with the constructor that Arrayd36d40.h leaves out: an array starts without room.
struct Policyd301c0 : GArrayDefaultPolicy
{
    Policyd301c0() { SetCapacity(0); }
};

// Destroys a run of elements from the last one back to the first.
template <class T>
void DestroyBackwardd301c0(T* a_first, UPInt a_count)
{
    T* element = a_first + a_count - 1;
    for (UPInt i = 0; i < a_count; ++i, --element) {
        element->~T();
    }
}

// Copies a run of elements into raw storage.
template <class T>
void CopyElementsd301c0(T* a_dest, UPInt a_count, const T* a_values)
{
    for (UPInt i = 0; i < a_count; ++i, ++a_values, ++a_dest) {
        new (a_dest) T(*a_values);
    }
}

// noinline: the target calls this instantiation out of line at 0xd31650 from the constructor at 0xd301c0; no merged unit compares it yet.
extern template void CopyElementsd301c0<GFxPlaceObjectUnpackedData::Filter>(GFxPlaceObjectUnpackedData::Filter* a_dest, UPInt a_count, const GFxPlaceObjectUnpackedData::Filter* a_values);  // callee at 0xd31650

// A growing array.
template <class T>
struct Arrayd301c0
{
    // Starts empty and appends copies of the elements of the other array.
    Arrayd301c0(const Arrayd301c0& a_src) : data(nullptr), size(0) { Append(a_src.data, a_src.size); }

    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // callee at 0xd36d40 for GFxPlaceObjectUnpackedData::Filter

    // Changes the number of elements. Growth takes a quarter more room than needed.
    void Resize(const void* a_heapAddr, UPInt a_newSize)
    {
        const UPInt oldSize = size;
        if (a_newSize < oldSize) {
            DestroyBackwardd301c0(data + a_newSize, oldSize - a_newSize);
            if (a_newSize < (policy.capacity >> 1)) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= policy.capacity) {
            Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    // Adds copies of the given elements at the end.
    void Append(const T* a_values, UPInt a_count)
    {
        if (a_count != 0) {
            const UPInt oldSize = size;
            Resize(this, oldSize + a_count);
            CopyElementsd301c0(data + oldSize, a_count, a_values);
        }
    }

    T*           data;    // 00
    UPInt        size;    // 08
    Policyd301c0 policy;  // 10
};
static_assert(sizeof(Arrayd301c0<GFxPlaceObjectUnpackedData::Filter>) == 0x18, "Arrayd301c0 size");
