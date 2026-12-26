// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; names from a sibling symbol file through MemoryManager.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:646 (similar body: BSCriticalSection::Lock, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:647 (similar body: BSCriticalSection::Unlock, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// BSCriticalSection, Lock, criticalSection, Unlock, a_lock, hkMemoryAllocator, IMemoryHeap, bhkThreadMemorySource, a_block, lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RTL_CRITICAL_SECTION, blockAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, a_section, BSCriticalSectionGuard, a_bytes, Allocate10e3660, a_got, HandleFailedAllocation_cdde40, a_manager, a_heap, a_attempt, a_retry, GetBlockSize_cddb50, a_aligned: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"

struct RTL_CRITICAL_SECTION
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(RTL_CRITICAL_SECTION* a_section);

class BSCriticalSection
{
public:
    void Lock() { EnterCriticalSection(&criticalSection); }
    void Unlock() { LeaveCriticalSection(&criticalSection); }

private:
    RTL_CRITICAL_SECTION criticalSection;  // 00
};

class BSCriticalSectionGuard
{
public:
    explicit BSCriticalSectionGuard(BSCriticalSection& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSCriticalSectionGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSCriticalSection* lock;  // 00
};

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();                        // 00
    virtual void* blockAlloc(std::int32_t a_bytes) = 0;  // 01
};

class IMemoryHeap
{
public:
    virtual ~IMemoryHeap();  // 00
};

// Gives a thread's Havok allocators their blocks.
class bhkThreadMemorySource : public hkMemoryAllocator, public IMemoryHeap
{
public:
    void* blockAlloc(std::int32_t a_bytes) override;  // 01, compared: 0x10e1ae0

private:
    void* Allocate10e3660(std::size_t a_bytes, std::int32_t& a_got);  // callee at 0x10e3660

    BSCriticalSection lock;  // 10
};

std::uint32_t HandleFailedAllocation_cdde40(MemoryManager* a_manager, IMemoryHeap* a_heap, std::uint32_t a_attempt, bool* a_retry);  // callee at 0xcdde40
std::size_t   GetBlockSize_cddb50(MemoryManager* a_manager, void* a_block, bool a_aligned);                                             // callee at 0xcddb50
