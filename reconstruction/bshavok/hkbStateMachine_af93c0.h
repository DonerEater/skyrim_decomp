// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkbStateMachine_af93c0::InsertActiveEvents, hkbStateMachine_af93c0, InsertActiveEvents, TransitionInfoArray, TransitionInfo, TimeInterval, Flag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// kUseTriggerInterval, kUseInitiateInterval, EventMap_af93c0, ContainerHeap_af93c0, g_containerHeap_af93c0, Insert, InsertActiveEvent, enterEventId, exitEventId, enterTime, exitTime, triggerInterval, initiateInterval, transition, condition, eventId, toStateId, fromNestedStateId, toNestedStateId, priority, flags, referenceData, transitions, transitionCount, transitionCapacity, elements, elementCount, hashMod, a_heap, a_key, a_value, a_eventId, a_transitions, a_activeEvents, count, index: GUESS(low); the events that a list of transitions listens to
#pragma once

#include <cstdint>

class ContainerHeap_af93c0;
extern ContainerHeap_af93c0 g_containerHeap_af93c0;  // data: 0x20bce08

// The set of event numbers.
class EventMap_af93c0 {
public:
    void Insert(ContainerHeap_af93c0& a_heap, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60

    // A negative number stands for no event.
    void InsertActiveEvent(int a_eventId)
    {
        if (a_eventId >= 0) {
            Insert(g_containerHeap_af93c0, a_eventId, true);
        }
    }

    void* elements;    // 00
    int elementCount;  // 08
    int hashMod;       // 0C
};

// Partial view of hkbStateMachine: its transitions. No data members: partial view of hkbStateMachine.
class hkbStateMachine_af93c0 {
public:
    struct TimeInterval {
        int enterEventId;  // 00
        int exitEventId;   // 04
        float enterTime;   // 08
        float exitTime;    // 0C
    };

    struct TransitionInfo {
        enum Flag {
            kUseTriggerInterval = 1,
            kUseInitiateInterval = 2,
        };

        TimeInterval triggerInterval;   // 00
        TimeInterval initiateInterval;  // 10
        void* transition;               // 20
        void* condition;                // 28
        int eventId;                    // 30
        int toStateId;                  // 34
        int fromNestedStateId;          // 38
        int toNestedStateId;            // 3C
        std::int16_t priority;          // 40
        std::uint16_t flags;            // 42
    };

    class TransitionInfoArray {
    public:
        virtual ~TransitionInfoArray();

        std::uint64_t referenceData;  // 08
        TransitionInfo* transitions;  // 10
        int transitionCount;          // 18
        int transitionCapacity;       // 1C
    };

    static void InsertActiveEvents(const TransitionInfoArray* a_transitions, EventMap_af93c0& a_activeEvents);  // compared: 0xaf93c0
};
