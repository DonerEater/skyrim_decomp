// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// scePadInit2, setTimerResolution: CRASHLOGGER_PDB(59818@2026.10.24)
// TimeCaps_e7b3c0, Unit_e7b3c0, g_padInitialized_e7b3c0, SetAllocFn_e7b3c0, SetFreeFn_e7b3c0, InitPadBackend_e7b3c0, periodMin, periodMax, allocFn, freeFn, a_caps, a_size, a_fn, a_period, a_param: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in multimedia timer capabilities structure.
struct TimeCaps_e7b3c0
{
    std::uint32_t periodMin;  // 00
    std::uint32_t periodMax;  // 04
};
static_assert(sizeof(TimeCaps_e7b3c0) == 0x08, "TimeCaps_e7b3c0 size");

// Stand-in allocator callback parameter passed to scePadInit2.
struct Unit_e7b3c0
{
    void* allocFn;  // 00
    void* freeFn;   // 08
};
static_assert(offsetof(Unit_e7b3c0, allocFn) == 0x00, "allocFn offset");
static_assert(offsetof(Unit_e7b3c0, freeFn) == 0x08, "freeFn offset");

extern "C" __declspec(dllimport) std::uint32_t __stdcall timeGetDevCaps(
    TimeCaps_e7b3c0* a_caps,
    std::uint32_t a_size);

extern bool g_padInitialized_e7b3c0;

void SetAllocFn_e7b3c0(void* a_fn);
void SetFreeFn_e7b3c0(void* a_fn);
void setTimerResolution(std::uint32_t a_period);
bool InitPadBackend_e7b3c0();

std::int32_t scePadInit2(const Unit_e7b3c0* a_param);
