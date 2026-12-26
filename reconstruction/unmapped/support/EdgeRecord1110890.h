// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; names from the 2013 linker map; community headers, CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EdgeRecord1110890, EdgeItem1110890, SetEmpty1110890, Append1110890, AppendObject1110890, key, items, ids, unk00, unk08, unk10, unk28, unk2C, unk30, unk31, unk32, a_key, a_item, a_id, a_array, a_value, a_object: GUESS(low) STANDIN
// kDontDeallocFlag1110890: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkArray::kDontDeallocFlag there
// hkArray, hkArrayUtil, hkContainerHeapAllocator: from their headers in bshavok, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

struct EdgeItem1110890
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(EdgeItem1110890) == 0x18, "EdgeItem1110890 size");

// Set in the capacity of an array whose block is not its own to free.
constexpr std::int32_t kDontDeallocFlag1110890 = static_cast<std::int32_t>(0x80000000u);

// Leaves the array without data and without a capacity of its own.
template <class T>
inline void SetEmpty1110890(hkArray<T>& a_array)
{
    a_array._data = nullptr;
    a_array._size = 0;
    a_array._capacityAndFlags = kDontDeallocFlag1110890;
}

// Appends a number, which is assigned to its place, and grows the array first when it is full.
template <class T>
inline void Append1110890(hkArray<T>& a_array, const T& a_value)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    a_array._data[a_array._size] = a_value;
    ++a_array._size;
}

// Appends a copy of an object, which is built in its place, and grows the array first when it is full.
template <class T>
inline void AppendObject1110890(hkArray<T>& a_array, const T& a_object)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    ::new (a_array._data + a_array._size) T(a_object);
    ++a_array._size;
}

// Everything that is recorded under one key: items, which are objects, and ids, which are plain numbers.
struct EdgeRecord1110890
{
    EdgeRecord1110890(std::int32_t a_key, const EdgeItem1110890& a_item, std::int32_t a_id);  // compared: 0x1110890

    std::int32_t             key;     // 00
    hkArray<EdgeItem1110890> items;   // 08
    hkArray<std::int32_t>    ids;     // 18
    std::int32_t             unk28;   // 28
    std::int32_t             unk2C;   // 2C
    bool                     unk30;   // 30
    bool                     unk31;   // 31
    bool                     unk32;   // 32
};
static_assert(offsetof(EdgeRecord1110890, unk28) == 0x28, "unk28 offset");
static_assert(sizeof(EdgeRecord1110890) == 0x38, "EdgeRecord1110890 size");
