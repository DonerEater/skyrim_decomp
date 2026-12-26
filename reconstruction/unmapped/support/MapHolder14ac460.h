// Source exposure: mixed (this project's unit for 0x14acb40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ScrapHeapcdf660, ScrapMapEntry14ac460, ScrapMapStorage14ac460, ScrapMap14ac460, MapHolder14ac460: GUESS(low) STANDIN
// Functioncdf660, a_size, a_alignment, Functioncdfc60, a_memory, Functioncdd7e0, MemoryManager, a_manager, a_unk2, CurrentScrapHeap14ac460, Instance, g_sentinel20d6580, heap, entries, capacity, free, lastFree, sentinel, unk00, storage, memory, map, Function14ac460, a_holder, holder: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class ScrapHeapcdf660
{
public:
    void* Functioncdf660(std::size_t a_size, std::size_t a_alignment);
    void Functioncdfc60(void* a_memory);
};

ScrapHeapcdf660* Functioncdd7e0(MemoryManager* a_manager, bool a_unk2);

// guess: the scratch heap of this thread.
inline ScrapHeapcdf660* CurrentScrapHeap14ac460()
{
    return Functioncdd7e0(&MemoryManager::Instance(), false);
}

struct ScrapMapEntry14ac460;

extern ScrapMapEntry14ac460 g_sentinel20d6580;

// guess: keeps the entries of a map in the scratch heap.
class ScrapMapStorage14ac460
{
public:
    ScrapMapStorage14ac460() :
        heap(CurrentScrapHeap14ac460()),
        entries(nullptr)
    {
    }
    ~ScrapMapStorage14ac460();

    ScrapHeapcdf660*      heap;     // 00
    ScrapMapEntry14ac460* entries;  // 08
};

// guess: an empty hash map.
class ScrapMap14ac460
{
public:
    ScrapMap14ac460() :
        capacity(0),
        free(0),
        lastFree(0),
        sentinel(&g_sentinel20d6580)
    {
    }
    ~ScrapMap14ac460();

    std::uint32_t          unk00;     // 00
    std::uint32_t          capacity;  // 04
    std::uint32_t          free;      // 08
    std::uint32_t          lastFree;  // 0C
    ScrapMapEntry14ac460*  sentinel;  // 10
    ScrapMapStorage14ac460 storage;   // 18
};

// guess: a map with the heap that it came from in front of it.
class MapHolder14ac460
{
public:
    MapHolder14ac460() {}

    static void* operator new(std::size_t a_size)
    {
        ScrapHeapcdf660* const heap = CurrentScrapHeap14ac460();
        std::uint8_t* memory = static_cast<std::uint8_t*>(heap->Functioncdf660(a_size + sizeof(heap), 8));
        if (memory) {
            *reinterpret_cast<ScrapHeapcdf660**>(memory) = heap;
            memory += sizeof(heap);
        }
        return memory;
    }
    static void operator delete(void* a_memory);

    std::uint64_t   unk00;  // 00
    ScrapMap14ac460 map;    // 08
};

MapHolder14ac460* Function14ac460(MapHolder14ac460*& a_holder);
