// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbbc570 EventLookup_bbc570::ResolveAnnotation
// Adapted bodies: none
#include "EventLookup_bbc570.h"

// Clears the payload and resolves the annotation to an event ID, splitting if needed.
std::int32_t EventLookup_bbc570::ResolveAnnotation(
    const char* a_annotation, PayloadOut_bbc570* a_payload)
{
    a_payload->Clear();
    std::int32_t eventId = FindEventId(a_annotation);
    if (eventId == -1) {
        StringBuf_bbc570 eventName;
        if (SplitAnnotation_bbc570(a_annotation, &eventName, a_payload)) {
            eventId = FindEventId(eventName.data);
        }
    }
    return eventId;
}
