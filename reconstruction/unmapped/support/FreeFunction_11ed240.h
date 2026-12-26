// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function11ed240, ScrapHeap_11ed240, MemoryManager_11ed240, ScrapAllocator_11ed240, ArrayBase_11ed240, ScrapArray_11ed240, Node_11ed240, Graph_11ed240, g_memoryManager_11ed240, g_memoryManagerInit_11ed240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScrapHeap_11ed240
{
    void Deallocate_cdfc60(void* a_ptr);
};

struct MemoryManager_11ed240
{
    void               Init_cde810(std::uint32_t* a_initFlag);
    ScrapHeap_11ed240* GetThreadScrapHeap_cdd7e0(bool a_create);

    static MemoryManager_11ed240* GetSingleton();
};

extern MemoryManager_11ed240 g_memoryManager_11ed240;
extern std::uint32_t         g_memoryManagerInit_11ed240;

inline MemoryManager_11ed240* MemoryManager_11ed240::GetSingleton()
{
    if (g_memoryManagerInit_11ed240 != 2) {
        g_memoryManager_11ed240.Init_cde810(&g_memoryManagerInit_11ed240);
    }
    return &g_memoryManager_11ed240;
}

template <class T>
struct ScrapAllocator_11ed240
{
    void Deallocate_ce11f0();

    ScrapHeap_11ed240* allocator00;  // 00
    T**                data08;       // 08
    std::uint32_t      capacity10;   // 10
};
static_assert(sizeof(ScrapAllocator_11ed240<void>) == 0x18, "ScrapAllocator_11ed240 size");

struct ArrayBase_11ed240
{
    ~ArrayBase_11ed240();

    std::uint32_t size;  // 00
};

template <class T>
struct ScrapArray_11ed240 : public ScrapAllocator_11ed240<T>, public ArrayBase_11ed240
{
    ~ScrapArray_11ed240()
    {
        if (this->data08 != nullptr) {
            this->Deallocate_ce11f0();
            this->size = 0;
        }
    }
};
static_assert(offsetof(ScrapArray_11ed240<void>, size) == 0x18, "ScrapArray_11ed240::size offset");
static_assert(sizeof(ScrapArray_11ed240<void>) == 0x20, "ScrapArray_11ed240 size");

struct Node_11ed240
{
    std::uint8_t               unk00[0x10];  // 00
    ScrapArray_11ed240<void>   items10;      // 10
};
static_assert(offsetof(Node_11ed240, items10) == 0x10, "Node_11ed240::items10 offset");

struct Graph_11ed240
{
    ScrapArray_11ed240<Node_11ed240> nodes00;  // 00
    ScrapArray_11ed240<void>         edges20;  // 20
};
static_assert(offsetof(Graph_11ed240, edges20) == 0x20, "Graph_11ed240::edges20 offset");

void Function11ed240(Graph_11ed240* a_self) noexcept;
