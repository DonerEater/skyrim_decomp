// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EnterCriticalSection, LeaveCriticalSection: GUESS(high); the system or runtime names
// CriticalSection117db90, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, a_section, MemoryHeap117db90, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, System117db90, unk000, lock, g_system333fdf0, g_heap3275ae0, Function117db90: GUESS(low) STANDIN; the two heap slots are only known by their places
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection117db90
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection117db90* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection117db90* a_section);

// Holds a critical section until the end of the scope.
class SectionGuard117db90
{
public:
    explicit SectionGuard117db90(CriticalSection117db90& a_section) : section(a_section) { EnterCriticalSection(&section); }
    ~SectionGuard117db90() { LeaveCriticalSection(&section); }
    CriticalSection117db90& section;
};
// The memory heap of the interface library.
class MemoryHeap117db90
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();  // 20
};

// The owner of the heap, with the lock that guards the heap pointer.
struct System117db90
{
    std::uint8_t           unk000[0x888];
    CriticalSection117db90 lock;  // 888
};
static_assert(offsetof(System117db90, lock) == 0x888, "System117db90::lock offset");

extern System117db90*     g_system333fdf0;  // data at 0x333fdf0
extern MemoryHeap117db90* g_heap3275ae0;    // data at 0x3275ae0

void Function117db90();  // compared: 0x117db90
