// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xce5660 Functionce5660
// CI hash: 0xce5660 ?Functionce5660@@YAXPEAUHeapce5660@@PEAX_NPEAUBlockHeaderce5660@@@Z
// Adapted bodies: none.
#include "FreeFunction_ce5660.h"

// Gives a block back to its page while the heap is locked. The page pointer stands in front of a_block.
void Functionce5660(Heapce5660* a_heap, void* a_context, bool a_flag, BlockHeaderce5660* a_block)
{
    if (a_block) {
        SpinGuardce5660 guard(&a_heap->lock);
        a_heap->lockOwner = GetCurrentThreadId();
        Pagece5660* page = a_block[-1].page;
        // Interlocked: threads that take blocks count on the same page without the lock.
        _InterlockedDecrement(&page->useCount);
        Functionce5fd0(a_heap, a_context, a_flag, page);
        a_heap->lockOwner = 0;
    }
}
