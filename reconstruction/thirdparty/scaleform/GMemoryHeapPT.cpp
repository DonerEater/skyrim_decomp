// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; a sibling body named in the header, found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117dda0 GMemoryHeapPT::VisitRootSegments
// 0x117dec0 GMemoryHeapPT::CheckIntegrityInternal
// 0x117e160 GMemoryHeapPT::ReleaseCachedMem
// 0x117d5f0 GMemoryHeapPT::GetTotalFootprint
// 0x117d6a0 GMemoryHeapPT::GetTotalUsedSpace
// 0x117dff0 GMemoryHeapPT::GetUserDebugStats
// Adapted bodies: none
#include "GMemoryHeapPT.h"

void          GHeapVisitSegments168(void* seg, void* visitor);
void          GHeapVisitSegments230(void* seg, void* visitor);
void          GHeapCheckEngine(void* field38, void* field28);
void          GHeapReleaseEngineCachedMem(GHeapEngine* engine);
std::uint64_t GHeapEngineGetFootprint(GHeapEngine* engine);
std::uint64_t GHeapEngineGetUsedSpace(GHeapEngine* engine);
void          GHeapEngineGetStats(GHeapEngine* engine, GHeapStats* outStats);

// Visits root segments and sub-allocators under the root lock.
void GMemoryHeapPT::VisitRootSegments(void* visitor)
{
    GHeapRoot*        root = g_heapRoot;
    GHeapLock::Locker lock(&root->rootLock);
    root->Slot15(visitor, 1, 0x81);
    GHeapVisitSegments168(root->seg168, visitor);
    GHeapVisitSegments230(root->seg230, visitor);
}

// Checks allocator integrity for this heap and recursively for child heaps.
void GMemoryHeapPT::CheckIntegrityInternal()
{
    GHeapLock::Locker lock(&heapLock);
    GHeapCheckEngine(&engine->unk38, engine->unk28);
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        child->CheckIntegrityInternal();
        child = child->next;
    }
}

// Releases cached memory for child heaps and then this heap's engine.
void GMemoryHeapPT::ReleaseCachedMem()
{
    GHeapLock::Locker lock(&heapLock);
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        child->ReleaseCachedMem();
        child = child->next;
    }
    GHeapReleaseEngineCachedMem(engine);
}

// Returns the total memory footprint across this heap and its child heaps.
std::uint64_t GMemoryHeapPT::GetTotalFootprint()
{
    GHeapLock::Locker lock(&heapLock);
    std::uint64_t total = 0;
    if ((flags & 0x1000) == 0)
    {
        total = GHeapEngineGetFootprint(engine);
    }
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        total += child->GetTotalFootprint();
        child = child->next;
    }
    return total;
}

// Returns the total used space across this heap and its child heaps.
std::uint64_t GMemoryHeapPT::GetTotalUsedSpace()
{
    GHeapLock::Locker lock(&heapLock);
    std::uint64_t total = 0;
    if ((flags & 0x1000) == 0)
    {
        total = GHeapEngineGetUsedSpace(engine);
    }
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        total += child->GetTotalUsedSpace();
        child = child->next;
    }
    return total;
}

// Accumulates debug heap footprint and used space statistics recursively.
void GMemoryHeapPT::GetUserDebugStats(GHeapUserStats* stats)
{
    GHeapLock::Locker lock(&heapLock);
    if ((flags & 0x1000) != 0)
    {
        stats->userFootprint += GHeapEngineGetFootprint(engine);
        stats->userUsed += GHeapEngineGetUsedSpace(engine);
    }
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        child->GetUserDebugStats(stats);
        child = child->next;
    }
}
