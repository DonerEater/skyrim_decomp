// Source exposure: mixed (a sibling body named below for its resemblance only, not opened; community headers, names from a sibling symbol file through hkArrayUtil.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/system/io/ostream/hkostream.cpp:345 resembles hkArrayStreamWriter::hkArrayStreamWriter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaaf460 hkArrayStreamWriter::hkArrayStreamWriter
#include "hkArrayStreamWriter_aaf460.h"

namespace
{
// Makes room for a number of elements; an array that grows at least doubles.
inline void reserve(hkArray<char>& a_array, std::int32_t a_numElements)
{
    const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_numElements) {
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_numElements < 2 * capacity ? 2 * capacity : a_numElements, sizeof(char));
    }
}
}

// Starts at the end of the array, and keeps a zero after the last element so that the text always ends.
hkArrayStreamWriter::hkArrayStreamWriter(hkArray<char>* a_array, ArrayOwnership a_ownership) :
    array(a_array),
    offset(a_array->_size),
    ownership(a_ownership)
{
    reserve(*a_array, a_array->_size + 1);
    array->_data[array->_size] = 0;
}
