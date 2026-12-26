// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x59bb40 Function59bb40
// Adapted bodies: none.
#include "FreeFunction_59bb40.h"

// Passes the event on to the handler for its kind and returns the handler's result; other kinds give true.
bool Function59bb40(std::shared_ptr<Event_59bb40> a_event)
{
    bool result = true;
    switch (a_event->kind) {
    case EventKind_59bb40::kProgress:
    case EventKind_59bb40::kFinish:
        result = Function59d030(a_event, a_event->kind == EventKind_59bb40::kFinish);
        break;
    case EventKind_59bb40::kSubmit:
        result = Function59d5e0(a_event);
        break;
    }
    return result;
}
