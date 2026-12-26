// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::HeapPT::AllocEngine_1194c00::allocSegmentLocked, allocSegment, Lock, Locker, pLock, cs, HeapRoot, RootLock, HeapSegment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Scaleform, Heap, HeapPT, AllocEngine_1194c00, HeapRoot_1194c00, g_heapRoot_1194c00: GUESS(low); allocates a heap segment while holding the global HeapPT root lock
#pragma once

#include <cstddef>
#include <cstdint>

struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION* cs);

namespace Scaleform
{
class Lock_1194c00
{
public:
    class Locker
    {
    public:
        // Acquires the critical section on entry.
        Locker(Lock_1194c00* lock) : pLock(lock) { EnterCriticalSection(reinterpret_cast<_RTL_CRITICAL_SECTION*>(pLock)); }

        // Releases the critical section on scope exit.
        ~Locker() { LeaveCriticalSection(reinterpret_cast<_RTL_CRITICAL_SECTION*>(pLock)); }

        Lock_1194c00* pLock;
    };

    void* debugInfo;
    long lockCount;
    long recursionCount;
    void* owningThread;
    void* semaphore;
    std::size_t spinCount;
};

namespace Heap
{
struct HeapSegment_1194c00;
}

namespace HeapPT
{
struct HeapRoot_1194c00
{
    std::uint8_t unk000[0x888];
    Lock_1194c00 RootLock;
    std::uint64_t unk8b0;
};

class AllocEngine_1194c00
{
public:
    Heap::HeapSegment_1194c00* allocSegmentLocked(unsigned segType, std::size_t dataSize, std::size_t alignSize, std::size_t bookkeepingSize, bool* limHandlerOK);

private:
    Heap::HeapSegment_1194c00* allocSegment(unsigned segType, std::size_t dataSize, std::size_t alignSize, std::size_t bookkeepingSize, bool* limHandlerOK) throw();  // external: 0x1194860
};
}
}

extern Scaleform::HeapPT::HeapRoot_1194c00* g_heapRoot_1194c00;  // data at 0x333fdf0
