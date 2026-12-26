// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ThreadScrapHeap_cdd7e0, next, unk00, blockCount, blockSize, name: GUESS(low) STANDIN
// MemoryManager_cdd7e0, GetThreadScrapHeap, threadHeaps, GetBlockCount_63bce0, g_unk_20cc9a0: GUESS(low) STANDIN
// g_threadScrapHeap_tls_0x6c0, g_threadScrapHeapStorage_tls_0x6d0, g_memoryContext_tls_0x768, MemoryContextScope_cdd7e0, saved, context: GUESS(low) STANDIN
// heap, expected, current: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>
#include <new>

// The running thread's allocation context, read through the thread-local block.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the length of a scope.
class MemoryContextScope_cdd7e0
{
public:
    explicit MemoryContextScope_cdd7e0(std::uint32_t context) : saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = context;
    }

    ~MemoryContextScope_cdd7e0()
    {
        g_memoryContext_tls_0x768 = saved;
    }

private:
    std::uint32_t saved;
};

// A per-thread scratch heap; every one is also linked into the manager's list.
struct ThreadScrapHeap_cdd7e0
{
    ThreadScrapHeap_cdd7e0(std::uint32_t blockCount, std::uint32_t blockSize, const char* name);

    std::uint8_t unk00[0x90];
    ThreadScrapHeap_cdd7e0* next;  // 90
};

extern __declspec(thread) ThreadScrapHeap_cdd7e0* g_threadScrapHeap_tls_0x6c0;
extern __declspec(thread) ThreadScrapHeap_cdd7e0 g_threadScrapHeapStorage_tls_0x6d0;

extern const char* g_unk_20cc9a0;
std::uint32_t GetBlockCount_63bce0();

struct MemoryManager_cdd7e0
{
    ThreadScrapHeap_cdd7e0* GetThreadScrapHeap(const char* name);  // compared: 0xcdd7e0

    std::uint8_t unk00[0x410];
    ThreadScrapHeap_cdd7e0* threadHeaps;  // 410
};
