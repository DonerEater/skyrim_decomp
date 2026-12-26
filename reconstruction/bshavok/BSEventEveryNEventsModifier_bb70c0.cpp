// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb70c0 BSEventEveryNEventsModifier::HandleEvent
// CI hash: 0xbb70c0 ?HandleEvent@BSEventEveryNEventsModifier@@QEAAXAEBVhkbContext@@AEBVhkbEvent@@@Z
// Adapted bodies: none.
#include "BSEventEveryNEventsModifier_bb70c0.h"

// Counts the events it waits for. After the set number of them it sends its own event and may draw a new number.
void BSEventEveryNEventsModifier::HandleEvent(const hkbContext& a_context, const hkbEvent& a_event)
{
    if (a_event.id == eventToCheckFor.id) {
        numberOfEventsSeen = (numberOfEventsSeen + 1) % calculatedNumberOfEventsBeforeSend;
        if (numberOfEventsSeen == 0) {
            if (a_context.GetEventQueue()) {
                a_context.GetEventQueue()->Enqueue(eventToSend, this);
            }
            if (randomizeNumberOfEvents) {
                Functionbb72f0(a_context);
            }
        }
    }
}
