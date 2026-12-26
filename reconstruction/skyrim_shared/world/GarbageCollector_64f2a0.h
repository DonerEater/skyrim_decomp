// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; symbol files; community headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GarbageCollector_64f2a0, GarbageCollection_64f2a0, garbageCollection, lock, objectHandles: CRASHLOGGER_PDB(59818@2026.10.24); partial views, the member names as in skyrim_shared/world/GarbageCollector.h
// RemoveObjectHandle64f2a0, a_handle, index, unk00, unk08: GUESS(low)
// BSTArray, Find: declared in leaves/BSTEventSource.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../leaves/BSTEventSource.h"

// Partial view of the lists of things that wait for their deletion.
struct GarbageCollection_64f2a0
{
    BSSpinLock                                 lock;           // 00
    std::uint64_t                              unk08[6];       // 08
    event_source_send::BSTArray<std::uint32_t> objectHandles;  // 38
};
static_assert(offsetof(GarbageCollection_64f2a0, objectHandles) == 0x38, "objectHandles offset");

// Partial view of the collector.
class GarbageCollector_64f2a0
{
public:
    void RemoveObjectHandle64f2a0(const std::uint32_t& a_handle);  // compared: 0x64f2a0

    std::uint64_t             unk00[2];           // 00
    GarbageCollection_64f2a0* garbageCollection;  // 10
};
static_assert(offsetof(GarbageCollector_64f2a0, garbageCollection) == 0x10, "garbageCollection offset");
