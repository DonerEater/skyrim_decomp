// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b6b00 EventHandler5b6b00::Handle
// Adapted bodies: none
#include "EventHandler5b6b00_5b6b00.h"

// Other types are left alone.
void EventHandler5b6b00::Handle(std::shared_ptr<Event5b6b00> a_event, void* a_context)
{
    switch (a_event->type) {
    case Event5b6b00::kFirstType:
        Handle5b5a10(a_event, a_context);
        break;
    case Event5b6b00::kSecondType:
        Handle5b5ff0(a_event, a_context);
        break;
    }
}
