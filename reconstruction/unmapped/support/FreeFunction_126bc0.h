// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_126bc0, Free, ReleaseBuffer_126bc0, Resource_126bc0, DestroyResource_15d4d00_126bc0, Node_126bc0, unk00, buffer, unk10, name, unk20, resource, next, List_126bc0, head, g_heap_126bc0, g_heapState_126bc0, InitHeap_cde810_126bc0, FreeHeap_cde6a0_126bc0, Function126bc0: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint8_t g_heap_126bc0[];
extern std::uint32_t g_heapState_126bc0;
void InitHeap_cde810_126bc0(void* heap, std::uint32_t* state);
void FreeHeap_cde6a0_126bc0(void* heap, void* memory, bool aligned);

struct Heap_126bc0
{
    static void Free(void* memory)
    {
        if (g_heapState_126bc0 != 2)
            InitHeap_cde810_126bc0(g_heap_126bc0, &g_heapState_126bc0);
        FreeHeap_cde6a0_126bc0(g_heap_126bc0, memory, false);
    }
};

struct Resource_126bc0
{
    std::uint64_t unk00;
};
void DestroyResource_15d4d00_126bc0(Resource_126bc0* resource);

// noexcept: target exception data has a terminate state covering these calls.
inline void ReleaseBuffer_126bc0(void* memory) noexcept
{
    Heap_126bc0::Free(memory);
}

struct Node_126bc0
{
    std::uint64_t unk00;
    void* buffer;
    std::uint64_t unk10;
    void* name;
    std::uint64_t unk20;
    Resource_126bc0 resource;
    Node_126bc0* next;

    ~Node_126bc0()
    {
        Heap_126bc0::Free(name);
        DestroyResource_15d4d00_126bc0(&resource);
        if (buffer) {
            ReleaseBuffer_126bc0(buffer);
            buffer = nullptr;
        }
    }
};

struct List_126bc0
{
    Node_126bc0* head;
};

void Function126bc0(List_126bc0& list);
