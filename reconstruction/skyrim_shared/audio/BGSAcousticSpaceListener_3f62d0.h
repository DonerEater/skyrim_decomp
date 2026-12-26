// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// BGSAcousticSpaceListener_3f62d0: STANDIN EXE_RTTI; a partial view of the class the image's type descriptor names
// ListenerHeap_3f62d0, EnsureInit, Allocate, g_listenerHeap_3f62d0, g_listenerHeapState_3f62d0, ListenerBase_3f62d0, ListenerTable_3f62d0, g_tableSentinel_209e020, g_listener_31e0ab0, g_memoryContext_tls_0x768, MemoryContextScope_3f62d0, saved, GetListener_3f62d0: GUESS(low) STANDIN
// unk08, unk0C, unk10, unk18, unk00, capacity, freeCount, usedCount, sentinel, unk20, entries, table, a_state, a_size, a_alignment, a_aligned, a_ptr, a_context, scope: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The running thread's allocation context, read through the thread-local block.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the length of a scope.
class MemoryContextScope_3f62d0
{
public:
    explicit MemoryContextScope_3f62d0(std::uint32_t a_context) : saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~MemoryContextScope_3f62d0()
    {
        g_memoryContext_tls_0x768 = saved;
    }

private:
    std::uint32_t saved;
};

struct ListenerHeap_3f62d0
{
    void EnsureInit(std::uint32_t* a_state);                           // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
};

extern ListenerHeap_3f62d0 g_listenerHeap_3f62d0;
extern std::uint32_t g_listenerHeapState_3f62d0;

// The base listener; objects of this family come from the engine heap.
class ListenerBase_3f62d0
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_listenerHeapState_3f62d0 != 2) {
            g_listenerHeap_3f62d0.EnsureInit(&g_listenerHeapState_3f62d0);
        }
        return g_listenerHeap_3f62d0.Allocate(a_size, 0, false);
    }
    static void operator delete(void* a_ptr);

    ListenerBase_3f62d0()
    {
        unk10 = nullptr;
        unk08 = 0;
        unk0C = true;
    }
    virtual ~ListenerBase_3f62d0();

    std::uint32_t unk08;  // 08
    bool unk0C;           // 0C
    void* unk10;          // 10
};

// The sentinel an empty table points at.
extern std::uint8_t g_tableSentinel_209e020[];

// An empty hash table.
struct ListenerTable_3f62d0
{
    ListenerTable_3f62d0() : capacity(0), freeCount(0), usedCount(0), sentinel(g_tableSentinel_209e020), entries(nullptr) {}

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t freeCount; // 10
    std::uint32_t usedCount; // 14
    void* sentinel;          // 18
    std::uint64_t unk20;     // 20
    void* entries;           // 28
};

class BGSAcousticSpaceListener_3f62d0 : public ListenerBase_3f62d0
{
public:
    BGSAcousticSpaceListener_3f62d0() { unk18 = true; }
    virtual ~BGSAcousticSpaceListener_3f62d0() override;

    bool unk18;                  // 18
    ListenerTable_3f62d0 table;  // 20
};
static_assert(sizeof(BGSAcousticSpaceListener_3f62d0) == 0x50, "the size the allocation asks for");

extern BGSAcousticSpaceListener_3f62d0* g_listener_31e0ab0;

BGSAcousticSpaceListener_3f62d0* GetListener_3f62d0();
