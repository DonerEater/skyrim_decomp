// Source exposure: mixed (community headers, CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PendingSounds17b0d90, unk00, unk08, sounds: GUESS(low)
#pragma once

#include <cstdint>

#include "../bscore/OwningArray5b6ed0.h"

// Sounds that wait for one request.
struct PendingSounds17b0d90
{
    std::uint64_t                                            unk00;   // 00
    std::uint32_t                                            unk08;   // 08
    OwningArray5b6ed0<void*, BSTSmallArrayHeapAllocator<32>> sounds;  // 10
};
static_assert(sizeof(PendingSounds17b0d90) == 0x40, "PendingSounds17b0d90 size");
