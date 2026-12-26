// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: EventQueue_bdc730::Enqueue.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbdc730 EventQueue_bdc730::Enqueue
// CI hash: 0xbdc730 ?Enqueue@EventQueue_bdc730@@QEAAXAEBUQueuedEvent_bdc730@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141640000_a_o2.cpp:9
// Adapted bodies: EventQueue_bdc730::Enqueue.
#include "EventQueue_bdc730.h"

// Adds an event at the end. A full queue gets twice the room first.
void EventQueue_bdc730::Enqueue(const QueuedEvent_bdc730& a_event)
{
    if (elementsInUse >= capacity) {
        if (capacity == 0) {
            SetCapacity(8);
        } else {
            SetCapacity(capacity * 2);
        }
    }
    if (tail == capacity) {
        tail = 0;
    }
    data[tail] = a_event;
    ++tail;
    ++elementsInUse;
}
