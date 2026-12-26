// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbStateMachine_af93c0::InsertActiveEvents.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xaf93c0 hkbStateMachine_af93c0::InsertActiveEvents
// CI hash: 0xaf93c0 ?InsertActiveEvents@hkbStateMachine_af93c0@@SAXPEBVTransitionInfoArray@1@AEAVEventMap_af93c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418a0000_0_o2.cpp:214
// Adapted bodies: hkbStateMachine_af93c0::InsertActiveEvents.
#include "hkbStateMachine_af93c0.h"

// Each transition adds its own event and the events that open and close the intervals it uses.
void hkbStateMachine_af93c0::InsertActiveEvents(const TransitionInfoArray* a_transitions, EventMap_af93c0& a_activeEvents)
{
    if (!a_transitions) {
        return;
    }
    const int count = a_transitions->transitionCount;
    for (int index = 0; index < count; ++index) {
        const TransitionInfo& transition = a_transitions->transitions[index];
        a_activeEvents.InsertActiveEvent(transition.eventId);
        const std::uint16_t flags = transition.flags;
        if (flags & TransitionInfo::kUseTriggerInterval) {
            a_activeEvents.InsertActiveEvent(transition.triggerInterval.enterEventId);
            a_activeEvents.InsertActiveEvent(transition.triggerInterval.exitEventId);
        }
        if (flags & TransitionInfo::kUseInitiateInterval) {
            a_activeEvents.InsertActiveEvent(transition.initiateInterval.enterEventId);
            a_activeEvents.InsertActiveEvent(transition.initiateInterval.exitEventId);
        }
    }
}
