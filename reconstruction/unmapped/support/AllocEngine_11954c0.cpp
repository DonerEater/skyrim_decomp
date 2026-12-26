// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11954c0 AllocEngine_11954c0::freeSegmentLocked
// Adapted bodies: none
#include "AllocEngine_11954c0.h"

// Frees a segment under the lock that all heaps share.
void AllocEngine_11954c0::freeSegmentLocked(HeapSegment11954c0* a_segment)
{
    CriticalSection117dc80* const rootLock = &g_heapRoot->lock;
    EnterCriticalSection(rootLock);
    freeSegment(a_segment);
    LeaveCriticalSection(rootLock);
}
