// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSSmallBlockAllocator_cea730::BaseAllocate, Pool, pFreeList, pPageList, pCurrentPage, uiBlockSize, Lock, AllocateFromPool, pMemoryStoreVtable, PoolA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BSSmallBlockAllocator_cea730, CriticalSection_cea730, AutoLock_cea730: GUESS(low); allocates a block from the matching size-class pool under its critical section
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_cea730
{
    void* debugInfo;
    long lockCount;
    long recursionCount;
    void* owningThread;
    void* semaphore;
    std::size_t spinCount;
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_cea730* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_cea730* cs);

struct AutoLock_cea730
{
    CriticalSection_cea730* pLock;

    // Acquires the critical section on entry.
    explicit AutoLock_cea730(CriticalSection_cea730* akLock) : pLock(akLock) { EnterCriticalSection(pLock); }

    // Releases the critical section on scope exit.
    ~AutoLock_cea730()
    {
        if (pLock)
            LeaveCriticalSection(pLock);
    }
};

class BSSmallBlockAllocator_cea730
{
public:
    struct Pool
    {
        void* pFreeList;
        void* pPageList;
        void* pCurrentPage;
        unsigned int uiBlockSize;
        CriticalSection_cea730 Lock;
    };

private:
    void* BaseAllocate(unsigned __int64 auiSize, unsigned int auiAlignment, bool abAddPages);
    void* AllocateFromPool(Pool& akPool, bool abAddPages) throw();  // external: 0xcea7e0

    void* pMemoryStoreVtable;
    Pool PoolA[64];
    std::uint8_t unk1208[0x8];
    std::uint32_t uiTotalAllocated;
};
