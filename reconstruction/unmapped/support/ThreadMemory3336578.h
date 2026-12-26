// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkThreadMemory10e10d0, hkLifoAllocatoraa38f0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the suffix is an address, the members are written from the image
// CriticalSection3336550, CriticalSectionGuard3336550, BSFixedString3336548, HavokThreadMemory3336578, ThreadMemory3336578: GUESS(low) STANDIN
// debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk00, a_section, section, data, g_name3336548, unk008, unk50, a_name, a_size, a_unk2, a_flags, a_memory, Function10a1030, Function10a1140, unk000, unk004, memory, allocator, current, flags, unk23C, name, size, unk24C, unk250, threadID, g_threadMemoryLock3336550, g_threadMemory3336578, g_threadMemoryCount3336678: GUESS(low)
// EnterCriticalSection, GetCurrentThreadId, LeaveCriticalSection: GUESS(high); the Windows functions that the image imports
#pragma once

#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

struct CriticalSection3336550
{
    void* debugInfo;          // 00
    long lockCount;           // 08
    long recursionCount;      // 0C
    void* owningThread;       // 10
    void* lockSemaphore;      // 18
    std::uint64_t spinCount;  // 20
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection3336550* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection3336550* a_section);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class CriticalSectionGuard3336550
{
public:
    explicit CriticalSectionGuard3336550(CriticalSection3336550& a_section) :
        section(a_section)
    {
        EnterCriticalSection(&section);
    }
    ~CriticalSectionGuard3336550() { LeaveCriticalSection(&section); }

    CriticalSection3336550& section;  // 00
};

class BSFixedString3336548
{
public:
    const char* data;  // 00
};

extern BSFixedString3336548 g_name3336548;

class hkThreadMemory10e10d0
{
public:
    virtual ~hkThreadMemory10e10d0();  // 00

    std::uint8_t unk008[0x1B0];  // 008
};

class hkLifoAllocatoraa38f0
{
public:
    std::uint8_t unk00[0x50];  // 00
    std::uint64_t unk50[4];    // 50
};

// guess: the memory that Havok uses for one thread.
class HavokThreadMemory3336578
{
public:
    HavokThreadMemory3336578(const BSFixedString3336548& a_name, int a_size, bool a_unk2, int a_flags);
    ~HavokThreadMemory3336578();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_memory, std::size_t a_size);

    void Function10a1030();
    void Function10a1140();

    std::uint32_t unk000;             // 000
    std::uint32_t unk004;             // 004
    hkThreadMemory10e10d0 memory;     // 008
    hkLifoAllocatoraa38f0 allocator;  // 1C0
    hkThreadMemory10e10d0* current;   // 230
    std::uint32_t flags;              // 238
    std::uint32_t unk23C;             // 23C
    BSFixedString3336548 name;        // 240
    std::uint32_t size;               // 248
    std::uint32_t unk24C;             // 24C
    bool unk250;                      // 250
};

struct ThreadMemory3336578
{
    unsigned long threadID;            // 00
    HavokThreadMemory3336578* memory;  // 08
};

extern CriticalSection3336550 g_threadMemoryLock3336550;
extern ThreadMemory3336578 g_threadMemory3336578[16];
extern int g_threadMemoryCount3336678;
