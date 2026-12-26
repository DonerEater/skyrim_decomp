// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocEngine_11954c0, AllocEngine_11954c0::freeSegmentLocked: CRASHLOGGER_PDB(59818@2026.10.24); only the suffix is ours
// CriticalSection117dc80 and the two Windows imports: declared and labelled in the included header
// HeapSegment11954c0, HeapRoot11954c0, freeSegment, g_heapRoot, lock, unk000, a_segment: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/ScaleformContext117dc80_117dc80.h"

class HeapSegment11954c0;

// What all heaps share; only the lock is known.
struct HeapRoot11954c0
{
    std::uint64_t          unk000[0x888 / 8];  // 000
    CriticalSection117dc80 lock;               // 888
};
static_assert(offsetof(HeapRoot11954c0, lock) == 0x888, "HeapRoot11954c0::lock offset");

extern HeapRoot11954c0* g_heapRoot;  // external: 0x333fdf0

class AllocEngine_11954c0
{
public:
    void freeSegmentLocked(HeapSegment11954c0* a_segment);  // compared: 0x11954c0

private:
    void freeSegment(HeapSegment11954c0* a_segment);  // callee at 0x11952e0
};
