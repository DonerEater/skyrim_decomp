// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_a_o2.cpp:44 hkbBlenderGenerator::setInternalState (CC0-1.0)
// Adapted bodies: HavokArrayCopy::Copy
// hkArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HavokArrayCopy, kCapacityMask, Copy, a_to, a_from, allocator, _capacityAndFlags, _size, _data, bytes, from, to, size: GUESS(low)
#pragma once

#include <cstdint>

#include "hkContainerHeapAllocator.h"

template <class T>
struct hkArray;

// Makes one array a copy of another one.
struct HavokArrayCopy
{
    // The bits of _capacityAndFlags that hold the capacity.
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    // Storage that is too small is given back and replaced by storage of the other array's size.
    template <class T>
    // forced inline: Havok declares the copy and construction helpers of its arrays so, as the cited sibling has them
    static __forceinline void Copy(hkArray<T>& a_to, const hkArray<T>& a_from)
    {
        hkMemoryAllocator& allocator = hkContainerHeapAllocator::getAllocator();
        if ((a_to._capacityAndFlags & kCapacityMask) < a_from._size) {
            if (a_to._capacityAndFlags >= 0) {
                allocator.BufFree(a_to._data, (a_to._capacityAndFlags & kCapacityMask) * static_cast<int>(sizeof(T)));
            }
            int bytes = a_from._size * static_cast<int>(sizeof(T));
            a_to._data = static_cast<T*>(allocator.BufAlloc(bytes));
            a_to._capacityAndFlags = bytes / static_cast<int>(sizeof(T));
        }
        a_to._size = a_from._size;

        const T* const     from = a_from._data;
        T* const           to = a_to._data;
        const std::int32_t size = a_to._size;
        for (std::int32_t i = 0; i < size; ++i) {
            to[i] = from[i];
        }
    }
};
