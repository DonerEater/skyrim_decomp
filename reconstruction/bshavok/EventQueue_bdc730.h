// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// EventQueue_bdc730::Enqueue, sender, data, capacity, head, tail, elementsInUse, SetCapacity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// EventQueue_bdc730, QueuedEvent_bdc730, id, payload, a_capacity, a_event: GUESS(low); a queue of events that grows when it is full
#pragma once

#include <cstdint>

// An event: what happened, what comes with it and who sent it.
struct QueuedEvent_bdc730 {
    std::int64_t id;  // 00
    void* payload;    // 08
    void* sender;     // 10
};

// The queue; it is a ring in one block of memory.
struct EventQueue_bdc730 {
    void SetCapacity(std::int32_t a_capacity);        // callee at 0xacb130
    void Enqueue(const QueuedEvent_bdc730& a_event);  // compared: 0xbdc730

    QueuedEvent_bdc730* data;    // 00
    std::int32_t capacity;       // 08
    std::int32_t head;           // 0C
    std::int32_t tail;           // 10
    std::int32_t elementsInUse;  // 14
};
