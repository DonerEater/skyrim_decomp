// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x574600 Function574600
#include "FreeFunction_574600.h"

// Dispatches an incoming event by type, updating object flags, scheduling a callback, or forwarding to a handler.
void Function574600(Obj_574600* a_self, std::shared_ptr<Event_574600> a_event, bool* a_flag)
{
    const std::uint32_t type = a_event->type;
    if (type == 0u) {
        a_self->flagF8 = true;
        if (a_self->flagF9) {
            Call_572190(a_self, 0u);
        } else if (a_self->flagFB) {
            Schedule_60f560(&Callback_573bd0, a_self);
        }
    } else if (type == 0x5Du || type == 0x61u) {
        if (Check_1252f90(g_state_31e0138)) {
            *a_flag = false;
            Call_5738d0(a_self);
        } else if (Check_992430(a_event->type)) {
            a_self->VFunc0(a_event->type, a_event->value00);
        } else {
            Call_5727a0(a_self, a_event->type);
        }
    }
}
