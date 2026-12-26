// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x147a540 Function147a540
// CI hash: 0x147a540 ?Function147a540@@YAXPEAX@Z
#include "FreeFunction_147a540.h"

// Closes the event, when there is one.
void Function147a540(void* a_event)
{
    if (a_event) {
        WSACloseEvent(a_event);
    }
}
