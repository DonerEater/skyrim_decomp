// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GSysAllocPaged, GSysAllocPaged::initHeapEngine: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapZeroPair117e0a0, g_heapArenaSlot117e0a0, g_heapEnginePtr117e0a0, g_heapEngineObj117e0a0, g_arenaObj117e0a0, g_pageMgrObj117e0a0, g_critSec117e0a0, g_zeroSlot117e0a0, InitStatics117e0a0, InitHeapEngine117e0a0, InitArena117e0a0, InitPageMgr117e0a0, InitCritSec117e0a0, CreateRootHeap117e0a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GSysAllocPaged;

extern void** g_heapArenaSlot117e0a0;
extern void* g_heapEnginePtr117e0a0;
extern std::uint8_t g_heapEngineObj117e0a0[];
extern std::uint8_t g_arenaObj117e0a0[];
extern std::uint8_t g_pageMgrObj117e0a0[];
extern std::uint8_t g_critSec117e0a0[];
extern __m128i g_zeroSlot117e0a0;

void InitStatics117e0a0();
void InitHeapEngine117e0a0(void* a_engine, GSysAllocPaged* a_sysMem);
void InitArena117e0a0(void* a_arena, void* a_engine, std::uint32_t a_granularity, std::uint32_t a_minSize);
void InitPageMgr117e0a0(void* a_pageMgr, void* a_engine, std::uint32_t a_granularity);
void InitCritSec117e0a0(void* a_critSec, std::uint32_t a_spinCount);
void* CreateRootHeap117e0a0(void* a_heapDesc);

class GSysAllocPaged
{
public:
    bool initHeapEngine(void* a_heapDesc);  // compared: 0x117e0a0
};
