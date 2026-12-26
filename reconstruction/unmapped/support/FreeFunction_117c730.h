// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CritSec_117c730, Locker_117c730, Bookkeeper_117c730, Arena_117c730, HeapRoot_117c730, Function117c730: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct CritSec_117c730 {
    void* debugInfo00;
    long lockCount08;
    long recursionCount0C;
    void* owningThread10;
    void* lockSemaphore18;
    std::uint64_t spinCount20;
};
static_assert(sizeof(CritSec_117c730) == 0x28, "CritSec_117c730 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSec_117c730* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSec_117c730* cs);

struct Locker_117c730 {
    explicit Locker_117c730(CritSec_117c730* cs) : lock00(cs)
    {
        EnterCriticalSection(lock00);
    }

    ~Locker_117c730()
    {
        LeaveCriticalSection(lock00);
    }

    CritSec_117c730* lock00;
};

struct Bookkeeper_117c730 {
    void* Alloc(std::size_t size);
    void Free(void* ptr, std::size_t size);
};

struct Arena_117c730 {
    explicit Arena_117c730(void* sysAlloc);
};

struct HeapRoot_117c730 {
    std::uint8_t unk00[0x230];
    Bookkeeper_117c730 bookkeeper230;
    std::uint8_t unk231[0x657];
    CritSec_117c730 lock888;
    Arena_117c730** arenas8B0;
    std::size_t numArenas8B8;
};
static_assert(offsetof(HeapRoot_117c730, bookkeeper230) == 0x230, "HeapRoot_117c730 bookkeeper230 offset");
static_assert(offsetof(HeapRoot_117c730, lock888) == 0x888, "HeapRoot_117c730 lock888 offset");
static_assert(offsetof(HeapRoot_117c730, arenas8B0) == 0x8B0, "HeapRoot_117c730 arenas8B0 offset");
static_assert(offsetof(HeapRoot_117c730, numArenas8B8) == 0x8B8, "HeapRoot_117c730 numArenas8B8 offset");

void Function117c730(HeapRoot_117c730* self, std::size_t arena, void* sysAlloc);  // compared: 0x117c730
