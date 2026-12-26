// Source exposure: mixed (sibling decompilation code; community headers through BSScrapArray_9c5200.h; CrashLogger PDB names and layouts through CountedReference.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_6_o2.cpp:443 BSTSmallSharedArray::CopyFrom (CC0-1.0)
// Adapted bodies: BSTSmallSharedArray::CopyFrom
// BSTSmallSharedArray, CopyFrom, Data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Allocate121170, a_size, a_source, Elements, heap, local, elements: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "BSScrapArray_9c5200.h"
#include "CountedReference.h"

void* Allocate121170(std::size_t a_size);  // callee at 0x121170

// An array of a fixed number of elements. A single element is stored inline.
template <class T>
class BSTSmallSharedArray
{
public:
    void Clear();                                 // callee at 0x148d2d0 for SharedReference630200
    void CopyFrom(const BSScrapArray<T>& a_source);  // compared: 0x148bf20 for SharedReference630200

private:
    T* Elements() { return size > 1 ? data.heap : &data.local; }

    std::uint32_t size;      // 00
    std::uint32_t capacity;  // 04
    union Data
    {
        Data() {}
        ~Data() {}
        T* heap;
        T  local;
    } data;  // 08
};

template <class T>
void BSTSmallSharedArray<T>::CopyFrom(const BSScrapArray<T>& a_source)
{
    const std::uint32_t count = a_source.size;
    if (count != size) {
        Clear();
        capacity = count;
        size = count;
        if (count == 1) {
            new (&data.local) T(static_cast<const T*>(a_source.data)[0]);
        } else if (count > 1) {
            data.heap = static_cast<T*>(Allocate121170(sizeof(T) * count));
            for (std::uint32_t i = 0; i < size; ++i) {
                new (&data.heap[i]) T(static_cast<const T*>(a_source.data)[i]);
            }
        }
    } else {
        T* const elements = Elements();
        for (std::uint32_t i = 0; i < size; ++i) {
            elements[i] = static_cast<const T*>(a_source.data)[i];
        }
    }
}
