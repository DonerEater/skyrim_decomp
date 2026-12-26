// Source exposure: mixed (run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe57970 HeapRecord_e57970::HeapRecord_e57970
// CI hash: 0xe57970 ??0HeapRecord_e57970@@QEAA@PEBVHeap_e57970@@@Z
// Adapted bodies: none
#include "HeapRecord_e57970.h"

// Copies the name, the flags and the arena number of the heap; without a heap the record stays empty.
HeapRecord_e57970::HeapRecord_e57970(const Heap_e57970* a_heap) :
    arena(0),
    flags(0)
{
    if (a_heap) {
        name.Assign(a_heap->info.name);
        flags = a_heap->info.settings.flags;
        HeapInfo_e57970 info;
        a_heap->GetInfo(&info);
        arena = info.settings.arena;
    }
}
