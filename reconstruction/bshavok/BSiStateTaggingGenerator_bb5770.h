// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSiStateTaggingGenerator_bb5770::SetSlot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BSiStateTaggingGenerator_bb5770, SetSlot, hkMonitorStream_bb5770, TimerEvent, Add, name, time, start, current, bufferEnd, capacity, g_monitorStreamSlot_bb5770, ReplaceValue_bb5770, TlsGetValue, AddTimerEvent, a_index, a_name, a_oldValue, a_newValue, a_context, a_slot, a_value, stream, event, oldValue: GUESS(low); a timed exchange of a value kept in a slot
// g_timerBeginName_bb5770, g_timerEndName_bb5770: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t g_monitorStreamSlot_bb5770;    // data: 0x325a8e0
extern const char g_timerBeginName_bb5770[];        // data: 0x1a03c78
extern const char g_timerEndName_bb5770[];          // data: 0x19c09c0

void ReplaceValue_bb5770(void* a_oldValue, void* a_newValue);  // callee at 0xaeca70

// The timer events of one thread.
class hkMonitorStream_bb5770 {
public:
    struct TimerEvent {
        const char* name;    // 00
        std::uint32_t time;  // 08
    };

    // Events are dropped once the buffer is full.
    static void AddTimerEvent(const char* a_name)
    {
        hkMonitorStream_bb5770* stream = static_cast<hkMonitorStream_bb5770*>(TlsGetValue(g_monitorStreamSlot_bb5770));
        TimerEvent* event = stream->current;
        if (event < stream->capacity) {
            event->name = a_name;
            // the time is the low half of the processor's cycle counter
            event->time = static_cast<std::uint32_t>(__rdtsc());
            stream->current = event + 1;
        }
    }

    TimerEvent* start;      // 00
    TimerEvent* current;    // 08
    TimerEvent* bufferEnd;  // 10
    TimerEvent* capacity;   // 18
};

// Partial view of BSiStateTaggingGenerator: one timed function. No data members: partial view of BSiStateTaggingGenerator.
class BSiStateTaggingGenerator_bb5770 {
public:
    void SetSlot(void* a_context, void** a_slot, void* a_value);  // compared: 0xbb5770
};
