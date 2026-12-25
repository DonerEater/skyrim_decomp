// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GSysAllocPaged, GSysAllocPaged::initHeapEngine: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapRoot117e0a0, SysAllocWrapper117e0a0, Granulator117e0a0, Starter117e0a0, Lock117e0a0, CriticalSection117e0a0, ListNode117e0a0, InitStatics1190500, CreateRootHeap117cc60: GUESS(low) STANDIN; the layouts are read from the constructors at the noted addresses
// g_granulator33408b0, g_heapRoot333fdf0, g_heapRootStorage333fe00: GUESS(low)
// wrapper, granulator, starter, lock, unk8B0, unk8B8, source, current, granularity, minAlign, usedSpace, pageTable, sysAlloc, list, prev, next, unk000, unk008, unk00, unk20, unk650: GUESS(low)
// HeapRoot117e0a0 has the parts of the merged thirdparty/scaleform/HeapRoot_117be40.h, whose constructor does not name its argument.
#pragma once

#include <cstddef>
#include <cstdint>

class GSysAllocPaged;

// Passes requests on to the system's allocator, or to one of its own when that one works in larger pieces.
class SysAllocWrapper117e0a0
{
public:
    explicit SysAllocWrapper117e0a0(GSysAllocPaged* a_source);  // callee at 0x117bf10

    virtual void Slot00();

    std::uint8_t    unk008[0x138];  // 008, constructed by the callee at 0x1193050
    GSysAllocPaged* source;         // 140
    GSysAllocPaged* current;        // 148
    std::size_t     granularity;    // 150
    std::size_t     minAlign;       // 158
    std::size_t     usedSpace;      // 160
};
static_assert(sizeof(SysAllocWrapper117e0a0) == 0x168, "SysAllocWrapper117e0a0 size");

// Cuts the system's memory into pages.
class Granulator117e0a0
{
public:
    Granulator117e0a0(SysAllocWrapper117e0a0* a_sysAlloc, std::size_t a_minSize, std::size_t a_granularity);  // callee at 0x1190450

    std::uint8_t unk00[0x98];      // 00
    std::uint8_t pageTable[0x30];  // 98, what Granulator::VisitMem (0x11a5390) hands on
};
static_assert(sizeof(Granulator117e0a0) == 0xC8, "Granulator117e0a0 size");

struct ListNode117e0a0
{
    ListNode117e0a0* prev;  // 00
    ListNode117e0a0* next;  // 08
};

// Gives out the memory that the heaps keep their own records in.
class Starter117e0a0
{
public:
    Starter117e0a0(SysAllocWrapper117e0a0* a_sysAlloc, std::size_t a_granularity);  // callee at 0x11928c0

    SysAllocWrapper117e0a0* sysAlloc;       // 000
    std::size_t             granularity;    // 008
    ListNode117e0a0         list;           // 010
    std::uint8_t            unk020[0x630];  // 020
    void*                   unk650;         // 650
};
static_assert(offsetof(Starter117e0a0, unk650) == 0x650, "Starter117e0a0::unk650 offset");
static_assert(sizeof(Starter117e0a0) == 0x658, "Starter117e0a0 size");

// The fields of the system's critical section.
struct CriticalSection117e0a0
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

class Lock117e0a0
{
public:
    explicit Lock117e0a0(std::uint32_t a_spinCount);  // callee at 0xd6eb10

    CriticalSection117e0a0 section;  // 00
};
static_assert(sizeof(Lock117e0a0) == 0x28, "Lock117e0a0 size");

class HeapRoot117e0a0;

extern Granulator117e0a0** g_granulator33408b0;  // where the granulator is published; set by InitStatics1190500
extern HeapRoot117e0a0*    g_heapRoot333fdf0;    // the one heap root, once there is one

// What all heaps share.
class HeapRoot117e0a0
{
public:
    // Builds the parts and publishes the granulator and the root.
    explicit HeapRoot117e0a0(GSysAllocPaged* a_sysAlloc) :
        wrapper(a_sysAlloc),
        granulator(&wrapper, 0x8000, 0x2000),
        starter(&wrapper, 0x8000),
        lock(0),
        unk8B0(nullptr),
        unk8B8(nullptr)
    {
        *g_granulator33408b0 = &granulator;
        g_heapRoot333fdf0 = this;
    }

    SysAllocWrapper117e0a0 wrapper;     // 000
    Granulator117e0a0      granulator;  // 168
    Starter117e0a0         starter;     // 230
    Lock117e0a0            lock;        // 888
    void*                  unk8B0;      // 8B0
    void*                  unk8B8;      // 8B8
};
static_assert(offsetof(HeapRoot117e0a0, granulator) == 0x168, "HeapRoot117e0a0::granulator offset");
static_assert(offsetof(HeapRoot117e0a0, starter) == 0x230, "HeapRoot117e0a0::starter offset");
static_assert(offsetof(HeapRoot117e0a0, lock) == 0x888, "HeapRoot117e0a0::lock offset");
static_assert(offsetof(HeapRoot117e0a0, unk8B0) == 0x8B0, "HeapRoot117e0a0::unk8B0 offset");

void InitStatics1190500();                             // callee at 0x1190500
void* CreateRootHeap117cc60(const void* a_heapDesc);  // callee at 0x117cc60

class GSysAllocPaged
{
public:
    bool initHeapEngine(const void* a_heapDesc);  // compared: 0x117e0a0
};
