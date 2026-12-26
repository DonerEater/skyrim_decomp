// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbBehaviorLinkingUtils_b2b5e0::SplitAnnotationToEventAndPayload.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb2b5e0 hkbBehaviorLinkingUtils_b2b5e0::SplitAnnotationToEventAndPayload
// CI hash: 0xb2b5e0 ?SplitAnnotationToEventAndPayload@hkbBehaviorLinkingUtils_b2b5e0@@SAIPEBDAEAVhkStringBuf_b2b5e0@@1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418b0000_2_o2.cpp:269
// Adapted bodies: hkbBehaviorLinkingUtils_b2b5e0::SplitAnnotationToEventAndPayload.
#include "hkbBehaviorLinkingUtils_b2b5e0.h"

// Returns 1 when text follows the first dot; that text becomes the payload and the event name ends before the dot.
unsigned int hkbBehaviorLinkingUtils_b2b5e0::SplitAnnotationToEventAndPayload(const char* a_annotation, hkStringBuf_b2b5e0& a_eventName,
                                                                              hkStringBuf_b2b5e0& a_payload)
{
    a_eventName.Set(a_annotation);
    unsigned int found = 0;
    int dot = a_eventName.IndexOf(kSeparator);
    if (dot != -1) {
        int start = dot + 1;
        if (start != a_eventName.GetLength()) {
            a_payload.Set(a_eventName.Text());
            a_payload.ChompStart(start);
            a_eventName.ChompEnd(a_eventName.GetLength() - dot);
            found = 1;
        }
    }
    return found;
}
