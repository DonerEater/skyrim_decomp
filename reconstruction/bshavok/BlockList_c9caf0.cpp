// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xc9caf0 Functionc9caf0
// Adapted bodies: none.
#include "BlockList_c9caf0.h"

// The number of blocks a list has room for from the start.
static constexpr std::int32_t kFirstCapacity = 4;
// The size of the first record, which has nothing but its header.
static constexpr std::int32_t kHeaderSize = 0x10;

// Adds an element to an array without setting it.
template <class T>
static inline void AddSlot(hkArray<T>& a_array)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArray<T>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    ++a_array._size;
}

// The list forgets the blocks it had, if any.
void Functionc9caf0(BlockList_c9caf0* a_list)
{
    a_list->blocks._size = 0;
    a_list->blocks.reserve(kFirstCapacity);
    AddSlot(a_list->blocks);
    Block_c9caf0* block = new Block_c9caf0;
    a_list->blocks._data[0] = block;
    block->unk13 = kHeaderSize;
    block->unk10 = 1;
    block->unk14 = -1;
    block->unk18 = -1;
    block->used = kHeaderSize;
}
