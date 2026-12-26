// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Alloc, Realloc, Free, AllocAutoHeap, GetAllocHeap: CRASHLOGGER_PDB(59818@2026.10.24); the heap's virtual slot names
// ArrayPaged_cf71c0, Resize, size, pageCount, pageCapacity, pages, Heap_cf71c0, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, g_heap3275ae0, AllocAutoHeap_cf71c0, HeapInfo_cf71c0, statId, a_statId, a_newSize, a_owner, a_size, a_align, a_info, a_block, needed: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// What an allocation is counted under.
struct HeapInfo_cf71c0
{
    explicit HeapInfo_cf71c0(std::uint32_t a_statId) : statId(a_statId) {}

    std::uint32_t statId;  // 00
};

// A partial view of the user interface library's heap; only the slots these units call are typed.
class Heap_cf71c0
{
public:
    virtual ~Heap_cf71c0();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    // The two overloads take slots 09 and 0A, the later declaration first.
    virtual void* Alloc(std::size_t a_size, const HeapInfo_cf71c0* a_info);  // 0A
    virtual void* Alloc(std::size_t a_size, std::size_t a_align, const HeapInfo_cf71c0* a_info);  // 09
    virtual void* Realloc(void* a_block, std::size_t a_size);  // 0B
    virtual void Free(void* a_block);  // 0C
    // The two overloads take slots 0D and 0E, the later declaration first.
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const HeapInfo_cf71c0* a_info);  // 0E
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, std::size_t a_align, const HeapInfo_cf71c0* a_info);  // 0D
    virtual Heap_cf71c0* GetAllocHeap(const void* a_block);  // 0F
};

extern Heap_cf71c0* g_heap3275ae0;

// Allocates from the heap that owns a_owner, through the global heap.
inline void* AllocAutoHeap_cf71c0(const void* a_owner, std::size_t a_size, const HeapInfo_cf71c0& a_info)
{
    return g_heap3275ae0->AllocAutoHeap(a_owner, a_size, &a_info);
}

// A paged array of pointer-sized elements, in pages of 1024 elements, with a page table grown five entries at a time.
struct ArrayPaged_cf71c0
{
    void Resize(std::size_t a_newSize);

    std::size_t size;          // 00
    std::size_t pageCount;     // 08
    std::size_t pageCapacity;  // 10
    void** pages;              // 18
};
