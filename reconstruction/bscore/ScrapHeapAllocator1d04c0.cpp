// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0x1e7ce0 (reconstruction/bsscript/BSVMLoadTask_1e7ce0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1d04c0 ScrapHeapAllocator1d04c0::Free
// CI hash: 0x1d04c0 ?Free@ScrapHeapAllocator1d04c0@@QEAAXPEAX@Z
// 0xec9600 ScrapHeapAllocatorec9600::Free
// CI hash: 0xec9600 ?Free@ScrapHeapAllocatorec9600@@QEAAXPEAX@Z
// 0x10a0c10 bhkLifoAllocator::BlockFree
// CI hash: 0x10a0c10 ?BlockFree@bhkLifoAllocator@@UEAAXPEAXH@Z
// 0x1562640 ScrapHeapAllocator1562640::Free
// CI hash: 0x1562640 ?Free@ScrapHeapAllocator1562640@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "ScrapHeapAllocator1d04c0.h"

// Gives a block back to the calling thread's scrap heap.
void ScrapHeapAllocator1d04c0::Free(void* a_block)
{
    CurrentScrapHeap()->Deallocate(a_block);
}

// Gives a block back to the calling thread's scrap heap.
void ScrapHeapAllocatorec9600::Free(void* a_block)
{
    CurrentScrapHeap()->Deallocate(a_block);
}

// Gives a block back to the calling thread's scrap heap.
void bhkLifoAllocator::BlockFree(void* a_ptr, std::int32_t)
{
    CurrentScrapHeap()->Deallocate(a_ptr);
}

// Gives a block back to the calling thread's scrap heap.
void ScrapHeapAllocator1562640::Free(void* a_block)
{
    CurrentScrapHeap()->Deallocate(a_block);
}
