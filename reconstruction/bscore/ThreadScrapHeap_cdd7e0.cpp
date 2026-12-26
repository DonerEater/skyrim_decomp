// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcdd7e0 MemoryManager_cdd7e0::GetThreadScrapHeap
// Adapted bodies: none.
#include "ThreadScrapHeap_cdd7e0.h"
#include <intrin.h>

// Create the calling thread's scratch heap on first use and push it onto the manager's list.
ThreadScrapHeap_cdd7e0* MemoryManager_cdd7e0::GetThreadScrapHeap(const char* name)
{
    if (!g_threadScrapHeap_tls_0x6c0) {
        MemoryContextScope_cdd7e0 scope(0);
        ThreadScrapHeap_cdd7e0* const heap = &g_threadScrapHeapStorage_tls_0x6d0;
        new (heap) ThreadScrapHeap_cdd7e0(GetBlockCount_63bce0(), 0x20000, name ? name : g_unk_20cc9a0);
        heap->next = nullptr;
        g_threadScrapHeap_tls_0x6c0 = heap;
        ThreadScrapHeap_cdd7e0* current = threadHeaps;
        ThreadScrapHeap_cdd7e0* expected;
        do {
            expected = current;
            g_threadScrapHeap_tls_0x6c0->next = expected;
            // link the new heap in without a lock
            current = static_cast<ThreadScrapHeap_cdd7e0*>(_InterlockedCompareExchangePointer(
                reinterpret_cast<void**>(&threadHeaps), g_threadScrapHeap_tls_0x6c0, expected));
        } while (current != expected);
    }
    return g_threadScrapHeap_tls_0x6c0;
}
