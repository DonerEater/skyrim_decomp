// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0x1e7ce0 (reconstruction/bsscript/BSVMLoadTask_1e7ce0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, GetThreadScrapHeap, ScrapHeap, Allocate, Deallocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the four functions use is declared, and the image passes GetThreadScrapHeap a zero argument the community header does not have
// SetUpOnce, g_memoryManager, g_memoryManagerState, a_state, a_unk, CurrentScrapHeap: GUESS(low)
// a_block: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapHeapAllocator1d04c0, ScrapHeapAllocatorec9600, ScrapHeapAllocator1562640, Free: STANDIN GUESS(low); these three owners are not known, the functions leave their first argument unread
// bhkLifoAllocator: EXE_RTTI; the function stands in slot 2 of its virtual table
// BlockAlloc, BlockFree, a_numBytes, a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from hkMemoryAllocator
// The shared bscore/MemoryManager.h is not used: it does not declare GetThreadScrapHeap.
#pragma once

#include <cstddef>
#include <cstdint>

// A per-thread heap for short-lived blocks.
class ScrapHeap
{
public:
    // noexcept: the compared constructor at 0x4469c0 has a part to clean up when this call throws, but the image has no exception data for it.
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment) noexcept;  // callee at 0xcdf660
    void  Deallocate(void* a_block);                                // callee at 0xcdfc60
};

class MemoryManager
{
public:
    void       SetUpOnce(std::uint32_t* a_state);         // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_unk);  // callee at 0xcdd7e0
};

// The manager object and the word that tracks its one-time setup are separate globals.
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// The scrap heap of the calling thread; sets the manager up first when that has not been done.
inline ScrapHeap* CurrentScrapHeap()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager.GetThreadScrapHeap(0);
}

// Four allocators that hand blocks back to the thread's scrap heap.
class ScrapHeapAllocator1d04c0
{
public:
    void Free(void* a_block);
};

class ScrapHeapAllocatorec9600
{
public:
    void Free(void* a_block);
};

// The Havok allocator among them. The image keeps the class in an unnamed namespace; its base hkMemoryAllocator is left out.
class bhkLifoAllocator
{
public:
    virtual ~bhkLifoAllocator();                                    // 00
    virtual void* BlockAlloc(std::int32_t a_numBytes);              // 01
    virtual void  BlockFree(void* a_ptr, std::int32_t a_numBytes);  // 02
};

class ScrapHeapAllocator1562640
{
public:
    void Free(void* a_block);
};
