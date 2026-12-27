// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117e0a0 GSysAllocPaged::initHeapEngine
// Adapted bodies: none
#include "GSysAllocPaged_117e0a0.h"

// Initializes global heap engine state on first call and creates the root heap from a_heapDesc.
bool GSysAllocPaged::initHeapEngine(void* a_heapDesc)
{
    if (g_heapArenaSlot117e0a0 == nullptr && g_heapEnginePtr117e0a0 == nullptr) {
        InitStatics117e0a0();
        InitHeapEngine117e0a0(g_heapEngineObj117e0a0, this);
        InitArena117e0a0(g_arenaObj117e0a0, g_heapEngineObj117e0a0, 0x8000u, 0x2000u);
        InitPageMgr117e0a0(g_pageMgrObj117e0a0, g_heapEngineObj117e0a0, 0x8000u);
        InitCritSec117e0a0(g_critSec117e0a0, 0u);
        // Zero-initialize the aligned 16-byte global slot.
        g_zeroSlot117e0a0 = _mm_setzero_si128();
        *g_heapArenaSlot117e0a0 = g_arenaObj117e0a0;
        g_heapEnginePtr117e0a0 = g_heapEngineObj117e0a0;
    }
    return CreateRootHeap117e0a0(a_heapDesc) != nullptr;
}
