// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117c260 HkpObj_117c260::DispatchByAddress
// Adapted bodies: none
#include "HkpObj_117c260.h"

// Walks the 5-level radix page table for ptr to locate its owning heap and invokes AllocInternal under its lock if enabled.
void* HkpObj_117c260::DispatchByAddress(void* ptr, std::size_t arg1, std::size_t arg2)
{
    const std::uintptr_t addr = reinterpret_cast<std::uintptr_t>(ptr);
    Level1_117c260* l1 = g_pageTable_117c260->entries[addr >> 52].next;
    Level2_117c260* l2 = l1->entries[(addr >> 40) & 0xfffu].next;
    Level3_117c260* l3 = l2->entries[(addr >> 28) & 0xfffu].next;
    Level4_117c260* l4 = l3->entries[(addr >> 20) & 0xffu].next;
    Segment_117c260* seg = l4->entries[(addr >> 12) & 0xffu];
    Heap_117c260* heap = seg->heap;

    if (heap->useLock != 0) {
        ScopedLock_117c260 guard(heap->lock);
        return heap->impl->AllocInternal(arg1, arg2);
    }
    return heap->impl->AllocInternal(arg1, arg2);
}
