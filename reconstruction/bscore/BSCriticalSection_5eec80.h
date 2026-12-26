// Source exposure: mixed (sibling sources; CrashLogger PDB names; sibling symbol map; the pinned image listing).
// Code origin: the bodies follow the merged unit bscore/BSSmallBlockAllocator_cea540.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSCriticalSection and BSAutoLock, from that merged unit
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:646 resembles BSCriticalSection::Lock, :647 BSCriticalSection::Unlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_0_o2.cpp:1011 resembles BSAutoLock::~BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAutoLock: SYMBOLS(tesv-2013-map); through the merged unit bsscript/SkyrimVM_9da5f0.h
// RTL_CRITICAL_SECTION and its members, Lock, Unlock, a_lock, lock: GUESS(low); the names of the merged unit named above
#pragma once

#include <cstddef>
#include <cstdint>

struct RTL_CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(RTL_CRITICAL_SECTION) == 0x28, "RTL_CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(RTL_CRITICAL_SECTION* criticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(RTL_CRITICAL_SECTION* criticalSection);

class BSCriticalSection
{
public:
    void Lock() { EnterCriticalSection(&criticalSection); }
    void Unlock() { LeaveCriticalSection(&criticalSection); }

    RTL_CRITICAL_SECTION criticalSection;  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

// Holds a lock for the length of a scope.
template <class T>
class BSAutoLock
{
public:
    explicit BSAutoLock(T& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    T* lock;  // 00
};
