// Source exposure: mixed (the executable's run-time type information; through the included header, the 2013 map, community declarations and sibling sources; the pinned image listing).
// Code origin: written from the pinned image listing; NiTMap comes from the merged unmapped/support/FreeFunction_1d6d50.h (0x1d6d50), and the function follows that unit.
// Adapted bodies: FreeFunction2dcbf0, from its twin QDestructibleObjects in unmapped/support/FreeFunction_1d6d50.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2dcbf0 FreeFunction2dcbf0
// CI hash: 0x2dcbf0 ?FreeFunction2dcbf0@@YAAEAV?$NiTMap@PEAVNiAVObject@@UQUEUED_ATTACH@@@@XZ
#include "FreeFunction_2dcbf0.h"

// The memory context in which the map is made; what the number stands for is not known.
constexpr std::uint32_t kMemoryContext2dcbf0 = 0x6A;

// Returns the map with the queued attachment kept for each scene object. The first call makes the map.
NiTMap<NiAVObject*, QUEUED_ATTACH>& FreeFunction2dcbf0()
{
    AutoMemContext context(kMemoryContext2dcbf0);
    static NiTMap<NiAVObject*, QUEUED_ATTACH> queuedAttachments;
    return queuedAttachments;
}
