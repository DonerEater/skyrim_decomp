// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc76bc0 hkPooledAllocator_c76bc0::FreeAll
// CI hash: 0xc76bc0 ?FreeAll@hkPooledAllocator_c76bc0@@QEAAXXZ
// Adapted bodies: none
// hkPooledAllocator_c76bc0: EXE_RTTI STANDIN; the class hkPooledAllocator, with the fields this function shows
// LargeBlockMap_c76bc0, FindUsed, GetFirst, GetNext, IsValid, GetBlock, GetSize, ClearAndDeallocate, Entry, block, size, entries, numEntries, hashMod, FreeAll, current, available, allocated, used, peakUsed, arrayAllocator, largeAllocator, blockAllocator, blockSize, largeBlocks, blocks, a_allocator, a_index, allocator, index, i: GUESS(low); offsets and sizes are from the listing
// hkArray, hkArrayUtil, hkMemoryAllocator, hkContainerHeapAllocator: from bshavok/hkReferencedObject_af3a50.h, labelled there

#include "hkPooledAllocator_c76bc0.h"

// First the blocks for small pieces with the array that lists them, then the large ones with their map.
void hkPooledAllocator_c76bc0::FreeAll()
{
    for (int i = 0; i < blocks._size; ++i) {
        blockAllocator->BufFree(blocks[i], blockSize);
    }
    hkMemoryAllocator& allocator = *arrayAllocator;
    blocks._size = 0;
    if (blocks._capacityAndFlags >= 0) {
        allocator.BufFree(blocks._data, (blocks._capacityAndFlags & hkArray<void*>::kCapacityMask) * static_cast<int>(sizeof(void*)));
    }
    blocks._data = nullptr;
    blocks._capacityAndFlags = static_cast<std::int32_t>(0x80000000u);

    for (std::intptr_t index = largeBlocks.GetFirst(); largeBlocks.IsValid(index); index = largeBlocks.GetNext(index)) {
        largeAllocator->BlockFree(largeBlocks.GetBlock(index), largeBlocks.GetSize(index));
    }
    largeBlocks.ClearAndDeallocate(*arrayAllocator);
    blockAllocator = nullptr;
    largeAllocator = nullptr;
    blockSize = 0;
}
