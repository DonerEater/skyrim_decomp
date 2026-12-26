// Source exposure: mixed (sibling game-code names; sibling symbol data and 2013 map names; CrashLogger PDB names; community headers through the included files; the pinned image listing; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1010ba0 Function1010ba0
// CI hash: 0x1010ba0 ?Function1010ba0@@YA_NPEAXAEBVBSFixedString@@PEA_K@Z
// Adapted bodies: none.
#include "FreeFunction_1010ba0.h"

// Looks a timer up by its name; the pooled texts of equal names are the same. The merged entry type declares its value as a plain
// number, which in these tables is the address of a timer.
static inline const GpuTimer1010ba0* FindTimer1010ba0(const ScatterTable_10147f0& a_timers, const BSFixedString& a_name)
{
    std::uint32_t hash;
    HashKey(hash, a_name);
    if (a_timers.pTable) {
        const BSTScatterTableEntry_10147f0* entry = &a_timers.pTable[hash & (a_timers.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (entry->Key.data == a_name.value) {
                    return reinterpret_cast<const GpuTimer1010ba0*>(entry->Value);
                }
                entry = entry->pNext;
            } while (entry != a_timers.pSentinel);
        }
    }
    return nullptr;
}

// The frame after the current one in the ring is the oldest.
bool Function1010ba0(void*, const BSFixedString& a_name, std::uint64_t* a_ticks)
{
    constexpr std::uint32_t kFrameCount = 6;
    GpuTimerFrame_e9650& frame = g_gpuTimerFrames_3334780[(g_index_1010c80 + 1) % kFrameCount];
    Function1015100(&frame);
    const GpuTimer1010ba0* const timer = FindTimer1010ba0(frame.unk28, a_name);
    *a_ticks = timer ? timer->stopTime - timer->startTime : 0;
    return true;
}
