// Source exposure: mixed (this project's unit for 0x14acb40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ScrapHeapcdf660, ScrapMapEntry14ab7b0, ScrapMapStorage14ab7b0, ScrapMap14ab7b0, MapHolder14ab7b0, MapOwner14ab7b0: GUESS(low) STANDIN
// Functioncdf660, a_size, a_alignment, Functioncdfc60, a_memory, Functioncdd7e0, MemoryManager, a_manager, a_unk2, CurrentScrapHeap14ab7b0, Instance, g_sentinel20d65e4, heap, entries, capacity, free, lastFree, sentinel, unk00, storage, memory, map, Function14ab7b0, holder, unique_ptr, reset, get: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <memory>

class ScrapHeapcdf660
{
public:
    void* Functioncdf660(std::size_t a_size, std::size_t a_alignment);
    void Functioncdfc60(void* a_memory);
};

ScrapHeapcdf660* Functioncdd7e0(MemoryManager* a_manager, bool a_unk2);

// guess: the scratch heap of this thread.
inline ScrapHeapcdf660* CurrentScrapHeap14ab7b0()
{
    return Functioncdd7e0(&MemoryManager::Instance(), false);
}

struct ScrapMapEntry14ab7b0;

extern ScrapMapEntry14ab7b0 g_sentinel20d65e4;

// guess: keeps the entries of a map in the scratch heap.
class ScrapMapStorage14ab7b0
{
public:
    ScrapMapStorage14ab7b0() :
        heap(CurrentScrapHeap14ab7b0()),
        entries(nullptr)
    {
    }
    ~ScrapMapStorage14ab7b0();

    ScrapHeapcdf660*      heap;     // 00
    ScrapMapEntry14ab7b0* entries;  // 08
};

// guess: an empty hash map.
class ScrapMap14ab7b0
{
public:
    ScrapMap14ab7b0() :
        capacity(0),
        free(0),
        lastFree(0),
        sentinel(&g_sentinel20d65e4)
    {
    }
    ~ScrapMap14ab7b0();  // callee at 0x14ae2e0

    std::uint32_t          unk00;     // 00
    std::uint32_t          capacity;  // 04
    std::uint32_t          free;      // 08
    std::uint32_t          lastFree;  // 0C
    ScrapMapEntry14ab7b0*  sentinel;  // 10
    ScrapMapStorage14ab7b0 storage;   // 18
};

// guess: a map with the heap that it came from in front of it.
class MapHolder14ab7b0
{
public:
    MapHolder14ab7b0() {}

    static void* operator new(std::size_t a_size)
    {
        ScrapHeapcdf660* const heap = CurrentScrapHeap14ab7b0();
        std::uint8_t* memory = static_cast<std::uint8_t*>(heap->Functioncdf660(a_size + sizeof(heap), 8));
        if (memory) {
            *reinterpret_cast<ScrapHeapcdf660**>(memory) = heap;
            memory += sizeof(heap);
        }
        return memory;
    }
    static void operator delete(void* a_memory)
    {
        void* const memory = static_cast<std::uint8_t*>(a_memory) - sizeof(ScrapHeapcdf660*);
        ScrapHeapcdf660* const heap = *static_cast<ScrapHeapcdf660**>(memory);
        heap->Functioncdfc60(memory);
    }

    std::uint64_t   unk00;  // 00
    ScrapMap14ab7b0 map;    // 08
};

class MapOwner14ab7b0
{
public:
    MapHolder14ab7b0* Function14ab7b0();

    std::uint64_t                     unk00;   // 00
    std::unique_ptr<MapHolder14ab7b0> holder;  // 08
};
