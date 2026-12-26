// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryRouter, hkMemoryRouter::heap: CRASHLOGGER_PDB(59818@2026.10.24); the member is Heap there; partial view as in CinfoTransform.h
// hkMemoryRouter::unk00, GetThreadHeapc467a0: GUESS(low)
// hkMemoryAllocator, TlsGetValue, g_hkMemoryRouterTlsSlot: from the included headers, labelled there

#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"
#include "hkMemorySystem_abfb00.h"

// Only the heap is needed here.
// RULE-EXCEPTION: R1, the merged CinfoTransform.h with this view cannot be included next to the Havok types these units use.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};
static_assert(offsetof(hkMemoryRouter, heap) == 0x58, "heap offset");

// The heap the calling thread allocates its blocks from.
inline hkMemoryAllocator& GetThreadHeapc467a0()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->heap;
}
