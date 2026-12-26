// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through hkbAnimationBindingWithTriggers_af9940.h; the sibling decompilations (a resemblance only) and sibling-build symbol names through hkArray_b7afa0.h; the Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10d46d0 hkpContinuousSimulation::Unk_0E
// CI hash: 0x10d46d0 ?Unk_0E@hkpContinuousSimulation@@UEAAXPEBUhkpAgentNnEntry@@@Z
// Adapted bodies: none
#include "hkpContinuousSimulation_10d46d0.h"

#include "bshavok/hkArray_b7afa0.h"

// Shortens the array by one event; unless the last one was meant, it moves into the freed place.
// The event goes over as plain 64-bit words, the way a removal written once for every element type would do it (a guess);
// assigning the element would copy it member by member.
static inline void RemoveEvent(hkArray<hkpToiEvent>& a_events, std::int32_t a_index)
{
    --a_events._size;
    if (a_events._size != a_index) {
        CopyElements(reinterpret_cast<std::uint64_t*>(&a_events._data[a_index]), reinterpret_cast<const std::uint64_t*>(&a_events._data[a_events._size]), sizeof(hkpToiEvent) / sizeof(std::uint64_t));
    }
}

// Drops every event of the entry's contact manager.
void hkpContinuousSimulation::Unk_0E(const hkpAgentNnEntry* a_entry)
{
    for (std::int32_t i = toiEvents._size - 1; i >= 0; --i) {
        if (toiEvents._data[i].contactMgr == a_entry->m_contactMgr_8) {
            RemoveEvent(toiEvents, i);
        }
    }
}
