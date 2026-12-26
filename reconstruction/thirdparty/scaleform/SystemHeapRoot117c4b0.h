// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through FreeFunction_1195520.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SystemAllocator117c4b0, SystemAllocator117c4b0::Slot00, SystemAllocator117c4b0::Slot01, SystemAllocator117c4b0::Slot02, SystemAllocator117c4b0::Slot03, SystemAllocator117c4b0::Alloc: GUESS(low) STANDIN; the allocator the heaps take their system memory from
// SystemHeapRoot117c4b0, SystemHeapRoot117c4b0::AllocSystemMemory, SystemHeapRoot117c4b0::unk000, SystemHeapRoot117c4b0::allocator, SystemHeapRoot117c4b0::unk148, SystemHeapRoot117c4b0::granularity, SystemHeapRoot117c4b0::alignment, SystemHeapRoot117c4b0::footprint, SystemHeapRoot117c4b0::unk168, SystemHeapRoot117c4b0::lock: GUESS(low) STANDIN; a second partial view of the object HeapRoot_117be40.h and FreeFunction_1195520.h describe, with the members used here
// SystemHeap117c4b0, SystemHeap117c4b0::AllocSystemMemory, a_size, a_alignment, size, guard, g_heapRoot333fdf0: GUESS(low) STANDIN; the global is named as in HeapRoot_117be40.h and typed by the view used here
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1195520.h"

class SystemAllocator117c4b0
{
public:
    virtual void  Slot00();                                              // 00
    virtual void  Slot01();                                              // 01
    virtual void  Slot02();                                              // 02
    virtual void  Slot03();                                              // 03
    virtual void* Alloc(std::size_t a_size, std::size_t a_alignment);  // 04
};

// The object every Scaleform heap shares.
struct SystemHeapRoot117c4b0
{
    // Rounds the size up to the granularity, adds it to the footprint and takes that much from the system.
    void* AllocSystemMemory(std::size_t a_size)
    {
        GLock::Locker guard(&lock);
        std::size_t   size = a_size + granularity - 1;
        size -= size % granularity;
        footprint += size;
        return allocator->Alloc(size, alignment);
    }

    std::uint8_t            unk000[0x140];  // 000
    SystemAllocator117c4b0* allocator;      // 140
    std::uint8_t            unk148[0x8];    // 148
    std::size_t             granularity;    // 150
    std::size_t             alignment;      // 158
    std::size_t             footprint;      // 160
    std::uint8_t            unk168[0x720];  // 168
    GLock                   lock;           // 888
};
static_assert(offsetof(SystemHeapRoot117c4b0, allocator) == 0x140, "allocator offset");
static_assert(offsetof(SystemHeapRoot117c4b0, granularity) == 0x150, "granularity offset");
static_assert(offsetof(SystemHeapRoot117c4b0, footprint) == 0x160, "footprint offset");
static_assert(offsetof(SystemHeapRoot117c4b0, lock) == 0x888, "lock offset");

extern SystemHeapRoot117c4b0* g_heapRoot333fdf0;  // rva: 0x333fdf0

// A heap that hands system requests on to the shared root.
class SystemHeap117c4b0
{
public:
    void* AllocSystemMemory(std::size_t a_size);  // compared: 0x117c4b0
};
