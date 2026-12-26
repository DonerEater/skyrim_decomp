// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Shared header: skyrim_shared/refs/BSPointerHandleLookup.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x804f80 Function_804f80
#include "FreeFunction_804f80.h"

// Appends the value and target to the pending list and queues a job for the new entry.
void Function_804f80(float a_value, Ref_804f80 a_target)
{
    Refr_804f80* const  target = a_target.ptr;
    const std::uint32_t index = g_pending_32529b0.Add();
    Item_804f80&        item = g_pending_32529b0.data[index];
    item.value = a_value;
    item.target = target;
    AddJob_ebb070(g_jobList_32529a8, ProcessPending_803d60, reinterpret_cast<void*>(static_cast<std::uintptr_t>(index)),
        0);
}
