// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEventSequencedData: EXE_RTTI
// hkbEvent, hkbEventQueue, id, payload, sender: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbEventQueue::Enqueue, SetCapacity, events, capacity, head, tail, size, symbolIdMap, takesLocalIds, a_event, a_capacity, count, event: GUESS(low)
#pragma once

#include "hkbEventSequencedData_adf770.h"

struct hkbEvent
{
    std::int32_t     id;       // 00
    hkbEventPayload* payload;  // 08
    hkbNode*         sender;   // 10
};

// A ring of events that wait to be handled.
struct hkbEventQueue
{
    void SetCapacity(std::int32_t a_capacity);  // callee at 0xacb130, declared only

    // Adds an event at the end; the ring doubles when it is full.
    void Enqueue(const hkbEvent& a_event)
    {
        if (size >= capacity) {
            if (capacity == 0) {
                SetCapacity(8);
            } else {
                SetCapacity(capacity * 2);
            }
        }
        if (tail == capacity) {
            tail = 0;
        }
        events[tail] = a_event;
        ++tail;
        ++size;
    }

    hkbEvent*             events;         // 00
    std::int32_t          capacity;       // 08
    std::int32_t          head;           // 0C
    std::int32_t          tail;           // 10
    std::int32_t          size;           // 14
    const hkbSymbolIdMap* symbolIdMap;    // 18
    bool                  takesLocalIds;  // 20
};
