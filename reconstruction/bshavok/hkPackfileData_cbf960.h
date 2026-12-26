// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArrayUtil.h, community declarations, sibling-build symbol names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPackfileData: EXE_RTTI STANDIN; declared again because the merged hkPackfileData_cbfaf0.h ends with the name at 0x18, and hkPackfileData_cbff30.h with a count at 0x38
// Functioncbf960: GUESS(low); a placeholder for the function in slot 0x5 of the table of the class
// Entry78_cbf960, Entry88_cbf960, unk00, unk08, unk78, unk88: GUESS(low) STANDIN; the elements of the two arrays, of which only the size is known
// AssignableArray_cbf960, GetKept, ReserveFor, CopyOver, Construct, a_first, a_second, a_count, a_to, a_from: GUESS(low) STANDIN; hkArray with the steps of an assignment
// capacity, doubled, index, kept88, count88, kept78, count78: GUESS(low)
// hkArray, hkArrayUtil, hkContainerHeapAllocator: from bshavok/hkArray.h, bshavok/hkArrayUtil.h and bshavok/hkContainerHeapAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// An array with the steps that copy another array over it.
template <class T>
struct AssignableArray_cbf960 : public hkArray<T>
{
    // How many of a_count new elements replace elements that the array already has.
    std::int32_t GetKept(std::int32_t a_count) const { return a_count > this->_size ? this->_size : a_count; }

    // Makes room for a_count elements; storage that is too small at least doubles.
    void ReserveFor(std::int32_t a_count)
    {
        const std::int32_t capacity = this->_capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_count) {
            const std::int32_t doubled = capacity * 2;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_count < doubled ? doubled : a_count, sizeof(T));
        }
    }

    // Copies elements over existing ones.
    static void CopyOver(T* a_to, const T* a_from, std::int32_t a_count)
    {
        for (std::int32_t index = 0; index < a_count; ++index) {
            a_to[index] = a_from[index];
        }
    }

    // Builds new elements as copies.
    static void Construct(T* a_to, const T* a_from, std::int32_t a_count)
    {
        for (std::int32_t index = 0; index < a_count; ++index) {
            new (a_to + index) T(a_from[index]);
        }
    }
};

struct Entry78_cbf960
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(Entry78_cbf960) == 0x10, "Entry78_cbf960 size");

struct Entry88_cbf960
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(Entry88_cbf960) == 0x10, "Entry88_cbf960 size");

// A loaded data file; only its last two arrays are declared.
class hkPackfileData
{
public:
    void Functioncbf960(AssignableArray_cbf960<Entry88_cbf960>& a_first, AssignableArray_cbf960<Entry78_cbf960>& a_second) const;  // compared: 0xcbf960

    std::uint64_t           unk00[15];  // 00
    hkArray<Entry78_cbf960> unk78;      // 78
    hkArray<Entry88_cbf960> unk88;      // 88
};
static_assert(offsetof(hkPackfileData, unk78) == 0x78, "hkPackfileData::unk78 offset");
static_assert(offsetof(hkPackfileData, unk88) == 0x88, "hkPackfileData::unk88 offset");
