// Source exposure: mixed (the pinned image listing; community headers; the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1562f70 HandlerList_1562f70::Append
// Adapted bodies: none
#include "HandlerList_1562f70.h"

// Adds an entry behind the last one; a_last is where the list ends.
void HandlerList_1562f70::Append(Node_1562af0**& a_last, std::uint32_t a_id, void* a_value)
{
    constexpr std::uint32_t kNodeMemoryContext = 0x1C;

    AutoMemContext      context(kNodeMemoryContext);
    Node_1562af0* const node = new Node_1562af0(a_value, a_id);
    // NOTE: a quirk of the original, the guard tests its lock at the end although it always has one.
    SpinGuard_1562af0   guard(lock);
    *a_last = node;
    a_last = &node->next;
}
