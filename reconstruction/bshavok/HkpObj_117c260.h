// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_117c260, HeapImpl_117c260, Heap_117c260, ScopedLock_117c260, Segment_117c260, Level4_117c260, Level3Entry_117c260, Level3_117c260, Level2Entry_117c260, Level2_117c260, Level1Entry_117c260, Level1_117c260, RootEntry_117c260, PageTable_117c260, g_pageTable_117c260, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);

struct HeapImpl_117c260
{
    // Reallocates or allocates within the underlying heap implementation (out of line).
    void* AllocInternal(std::size_t arg1, std::size_t arg2);

    std::uint64_t unk00;
};

struct Heap_117c260
{
    std::uint8_t unk00[0x98];
    std::uint8_t lock[0x28];
    std::uint8_t useLock;
    std::uint8_t unkC1[7];
    HeapImpl_117c260* impl;
};
static_assert(offsetof(Heap_117c260, lock) == 0x98, "lock at 0x98");
static_assert(offsetof(Heap_117c260, useLock) == 0xc0, "useLock at 0xc0");
static_assert(offsetof(Heap_117c260, impl) == 0xc8, "impl at 0xc8");

struct ScopedLock_117c260
{
    // Acquires the heap critical section.
    inline explicit ScopedLock_117c260(void* cs) : section(cs)
    {
        EnterCriticalSection(section);
    }

    // Releases the heap critical section.
    inline ~ScopedLock_117c260()
    {
        LeaveCriticalSection(section);
    }

    void* section;
};

struct Segment_117c260
{
    std::uint8_t unk00[0x28];
    Heap_117c260* heap;
};
static_assert(offsetof(Segment_117c260, heap) == 0x28, "heap at 0x28");

struct Level4_117c260
{
    Segment_117c260* entries[256];
};

struct Level3Entry_117c260
{
    Level4_117c260* next;
    std::uint64_t unk08;
};

struct Level3_117c260
{
    Level3Entry_117c260 entries[256];
};

struct Level2Entry_117c260
{
    Level3_117c260* next;
    std::uint64_t unk08;
};

struct Level2_117c260
{
    Level2Entry_117c260 entries[4096];
};

struct Level1Entry_117c260
{
    Level2_117c260* next;
    std::uint64_t unk08;
};

struct Level1_117c260
{
    Level1Entry_117c260 entries[4096];
};

struct RootEntry_117c260
{
    Level1_117c260* next;
    std::uint64_t unk08;
};

struct PageTable_117c260
{
    std::uint64_t unk00;
    RootEntry_117c260 entries[4096];
};
static_assert(offsetof(PageTable_117c260, entries) == 0x8, "entries at 0x8");

extern PageTable_117c260* g_pageTable_117c260;

struct HkpObj_117c260
{
    // Resolves ptr through the 5-level page table to its owning heap and dispatches AllocInternal with optional locking.
    void* DispatchByAddress(void* ptr, std::size_t arg1, std::size_t arg2);

    std::uint64_t unk00;
};
