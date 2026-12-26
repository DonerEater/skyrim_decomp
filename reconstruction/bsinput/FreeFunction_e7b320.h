// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB name hints).
// Code origin: original reconstruction from the pinned image listing.
// scePadInit, setTimerResolution: CRASHLOGGER_PDB(59818@2026.10.24)
// TimeCaps_e7b320, timeGetDevCaps, gPadInitialized_e7b320, ImportAlloc_e7b320, ImportFree_e7b320, RegisterImportB_ea9b00, RegisterImportA_ea9ae0, InitPadState_ea5c00, InitAllocators_e7b320, wPeriodMin, wPeriodMax: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in WinMM timer capability block.
struct TimeCaps_e7b320
{
    std::uint32_t wPeriodMin;  // 00
    std::uint32_t wPeriodMax;  // 04
};

extern "C" __declspec(dllimport) std::uint32_t __stdcall timeGetDevCaps(TimeCaps_e7b320* a_caps, std::uint32_t a_size);
extern "C" __declspec(dllimport) void* __cdecl ImportAlloc_e7b320(std::size_t a_size);
extern "C" __declspec(dllimport) void __cdecl ImportFree_e7b320(void* a_ptr);

extern bool gPadInitialized_e7b320;

void RegisterImportB_ea9b00(void* a_fn);
void RegisterImportA_ea9ae0(void* a_fn);
void setTimerResolution(std::uint32_t a_period);
bool InitPadState_ea5c00();

// Validates and registers both allocator callbacks before pad initialization.
inline bool InitAllocators_e7b320(void* a_alloc, void* a_free)
{
    if (!a_alloc || !a_free) {
        return false;
    }
    RegisterImportB_ea9b00(a_free);
    RegisterImportA_ea9ae0(a_alloc);
    return true;
}

std::int32_t scePadInit();
