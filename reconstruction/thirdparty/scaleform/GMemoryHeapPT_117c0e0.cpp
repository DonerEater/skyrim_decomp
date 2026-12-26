// Source exposure: mixed (community declarations; CrashLogger PDB names; a sibling body named in the header, found by the origin check after drafting; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x117c0e0 GMemoryHeapPT::AddRef
// 0x117d320 GMemoryHeapPT::GetRootStats
// 0x117df50 GMemoryHeapPT::DestroyItself
// CI hash: 0x117c0e0 ?AddRef@GMemoryHeapPT@@UEAAXXZ
// CI hash: 0x117d320 ?GetRootStats@GMemoryHeapPT@@UEAAXPEAURootStats@GMemoryHeap@@@Z
// CI hash: 0x117df50 ?DestroyItself@GMemoryHeapPT@@UEAAXXZ
// Adapted bodies: none; the inline lock functions of the header are adapted, see there
// lock, root, child, next: GUESS(low)
#include "GMemoryHeapPT_117c0e0.h"

// The count changes only under the lock that all heaps share.
void GMemoryHeapPT::AddRef()
{
    GLock::Locker lock(&g_heapRoot333fdf0->rootLock);
    ++_refCount;
}

// Reports what the shared parts take. The figures for debug data come from the global heap.
void GMemoryHeapPT::GetRootStats(RootStats* a_stats)
{
    {
        HeapRoot* const root = g_heapRoot333fdf0;
        GLock::Locker lock(&root->rootLock);
        a_stats->sysMemFootprint = root->GetFootprint();
        a_stats->sysMemUsedSpace = root->GetUsedSpace();
        a_stats->pageMapFootprint = root->granulator.footprint;
        a_stats->pageMapUsedSpace = root->granulator.GetUsedSpace();
        a_stats->bookkeepingFootprint = root->starter.footprint;
        a_stats->bookkeepingUsedSpace = root->starter.GetUsedSpace();
        a_stats->debugInfoFootprint = 0;
        a_stats->debugInfoUsedSpace = 0;
    }
    a_stats->userDebugFootprint = 0;
    a_stats->userDebugUsedSpace = 0;
    GMemory::pGlobalHeap->GetUserDebugStats(a_stats);
}

// Takes the child heaps down first, then the engine and the heap object itself.
void GMemoryHeapPT::DestroyItself()
{
    GMemoryHeap* child = _childHeaps.GetFirst();
    while (!_childHeaps.IsNull(child)) {
        GMemoryHeap* const next = child->next;
        child->DestroyItself();
        child = next;
    }
    HeapRoot* const root = g_heapRoot333fdf0;
    _engine->~GHeapAllocEngine();
    this->~GMemoryHeapPT();
    root->starter.Free(this, _selfSize);
}
