// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117e0a0 GSysAllocPaged::initHeapEngine
// CI hash: 0x117e0a0 ?initHeapEngine@GSysAllocPaged@@QEAA_NPEBX@Z
// g_heapRootStorage333fe00: GUESS(low)
// Adapted bodies: none
#include "GSysAllocPaged_117e0a0.h"

#include <new>

namespace
{
// Room for the heap root, which is never destroyed.
alignas(16) unsigned char g_heapRootStorage333fe00[sizeof(HeapRoot117e0a0)];
}

// Sets up the heap root on the first call, with this as its source of memory, and creates the global heap from a_heapDesc.
bool GSysAllocPaged::initHeapEngine(const void* a_heapDesc)
{
    if (!g_granulator33408b0 && !g_heapRoot333fdf0) {
        InitStatics1190500();
        ::new (static_cast<void*>(g_heapRootStorage333fe00)) HeapRoot117e0a0(this);
    }
    return CreateRootHeap117cc60(a_heapDesc) != nullptr;
}
