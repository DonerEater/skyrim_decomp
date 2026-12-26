// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and 2013 linker map names).
// Code origin: the body follows the merged LoadArray_10aa910 (reconstruction/unmapped/support/FreeFunction_10aa910.cpp), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10aab80 LoadArray_10aa910<std::uint32_t>
// CI hash: 0x10aab80 ??$LoadArray_10aa910@I@@YAHAEAVBSStream@@AEAU?$hkArray@I@@@Z
// kLoadContext, context, oldCapacity, count, newSize, capacity, doubled, stream, componentSize: GUESS(low)
// Adapted bodies: LoadArray_10aa910 from reconstruction/unmapped/support/FreeFunction_10aa910.cpp (merged, MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "FreeFunction_10aab80.h"

#include "../../bscore/AutoMemContext.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// The template is defined again because the merged file defines it in its own .cpp, with two other element types.
// Empties the array, reads the element count, then reads all elements in one transfer.
template <class T>
std::int32_t LoadArray_10aa910(BSStream& a_stream, hkArray<T>& a_array)
{
    constexpr std::uint32_t kLoadContext = 0x2F;  // guess: the memory context of loaded physics data
    AutoMemContext context(kLoadContext);

    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        const std::int32_t oldCapacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        hkContainerHeapAllocator::getAllocator().BufFree(a_array._data, oldCapacity * static_cast<int>(sizeof(T)));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = static_cast<std::int32_t>(0x80000000);

    std::int32_t count = 0;
    a_stream.iStr->Read(reinterpret_cast<std::uint32_t*>(&count));
    if (count > 0) {
        const std::int32_t newSize = count;
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < newSize) {
            const std::int32_t doubled = capacity * 2;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, newSize < doubled ? doubled : newSize, sizeof(T));
        }
        a_array._size = newSize;

        NiBinaryStream* stream = a_stream.iStr;
        std::uint32_t componentSize = sizeof(T);
        stream->absoluteCurrentPos += stream->readFn(stream, a_array._data, count * sizeof(T), &componentSize, 1);
    }
    return count * sizeof(T) + sizeof(count);
}

template std::int32_t LoadArray_10aa910<std::uint32_t>(BSStream& a_stream, hkArray<std::uint32_t>& a_array);
