// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: MemoryManager::Instance from the shared header bscore/MemoryManager.h, inlined.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1562af0 Function1562af0
#include "FreeFunction_1562af0.h"

// Appends a new node holding the value and data to the queue under its spin lock.
void Function1562af0(Queue_1562af0* a_queue, std::uint32_t a_value, void* a_data)
{
    const ContextGuard_1562af0 context(0x1C);
    Node_1562af0* const node = new Node_1562af0(a_data, a_value);

    const SpinGuard_1562af0 guard(a_queue->lock);
    a_queue->tail->next = node;
    a_queue->tail = node;
}
