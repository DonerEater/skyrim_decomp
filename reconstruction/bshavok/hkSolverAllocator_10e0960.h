// Source exposure: mixed (run-time type information; CrashLogger PDB names and layouts; sibling decompilation code; community headers through hkArray.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkSolverAllocator: EXE_RTTI
// hkCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24)
// Element, getEnd, start, bufferStart, bufferEnd, currentEnd, numAllocatedBlocks, criticalSection, section, hkCriticalSectionLock, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CRITICAL_SECTION, DebugInfo, LockCount, RecursionCount, OwningThread, LockSemaphore, SpinCount, a_section, a_ptr, a_numBytes, unk28, freeElements, freeElementStorage, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
// CRITICAL_SECTION and its members: the public declaration of the operating system, written by hand
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkMemoryAllocator_aaa830.h"

// The lock of the operating system, as its public headers declare it.
struct CRITICAL_SECTION
{
    void*         DebugInfo;       // 00
    std::int32_t  LockCount;       // 08
    std::int32_t  RecursionCount;  // 0C
    void*         OwningThread;    // 10
    void*         LockSemaphore;   // 18
    std::uint64_t SpinCount;       // 20
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

struct hkCriticalSection
{
    CRITICAL_SECTION section;  // 00
};

// Holds a critical section for the length of a scope.
class hkCriticalSectionLock
{
public:
    hkCriticalSectionLock(hkCriticalSection* a_section) : section(a_section) { EnterCriticalSection(&a_section->section); }
    ~hkCriticalSectionLock() { LeaveCriticalSection(&section->section); }

    hkCriticalSection* section;  // 00
};

// Hands out the working memory of the constraint solver from one buffer.
class hkSolverAllocator : public hkMemoryAllocator
{
public:
    // A free part below the end of the used memory.
    struct Element
    {
        char* getEnd() const { return start + size; }

        char*        start;  // 00
        std::int32_t size;   // 08
    };

    void BufFree(void* a_ptr, int a_numBytes) override;  // 04, compared: 0x10e0960

    char*            bufferStart;         // 08
    char*            bufferEnd;           // 10
    char*            currentEnd;          // 18
    std::int32_t     numAllocatedBlocks;  // 20
    void*            unk28;               // 28
    hkArray<Element> freeElements;        // 30, sorted by address
    Element          freeElementStorage[64];  // 40
    hkCriticalSection criticalSection;    // 440
};
static_assert(offsetof(hkSolverAllocator, criticalSection) == 0x440, "hkSolverAllocator::criticalSection offset");
