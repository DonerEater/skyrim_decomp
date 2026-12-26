// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction of a locked event handler using shared ownership.
// Function13ab460, Host_13ab460, Event_13ab460, Mutex_13ab460, LockGuard_13ab460, Provider_13ab460, Target_13ab460, Logger_13ab460, Data_13ab460, Msg_13ab460 and referenced helpers: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x13ab460 Function13ab460

#include "FreeFunction_13ab460.h"

// Logs an event under the host mutex, forwards successful payloads to the target, and advances the accumulator.
void Function13ab460(Host_13ab460* a_self, const Event_13ab460* a_event) {
    LockGuard_13ab460 guard(&a_self->mutex150);

    a_self->provider158.GetTarget();
    Log_13ab460(a_self->logger188, 3, a_event->err18, &a_event->msg20);
    if (a_event->err18 == 0) {
        a_self->provider158.GetTarget()->HandleData(&a_event->data08);
    }
    a_self->accum148 = a_self->step14C + a_self->accum148;
}
