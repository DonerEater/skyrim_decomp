// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x870fc0 Function870fc0
// Adapted bodies: none
#include "FreeFunction_870fc0.h"

// Updates a_self timer state against g_gameTime_870fc0 and advances or ascends the active TLS thread state.
void Function870fc0(State_870fc0* a_self)
{
    if (a_self->timer08.IsSet()) {
        if (a_self->timer08.IsElapsed()) {
            a_self->timer08.duration = 0.0f;
            Finish_870fc0(g_thread_870fc0_tls_0x6a0, 0);
        }
    } else {
        Thread_870fc0* const thread = g_thread_870fc0_tls_0x6a0;
        if ((thread->state148 == 1 && HasFlagBit_870fc0(a_self->flags00, 1)) ||
            (thread->state148 != 1 && (a_self->flagsByte00 & 1u) != 0)) {
            Start_870fc0(thread, 0);
            if (a_self->duration04 > 0.0f) {
                a_self->timer08.Start(a_self->duration04);
            } else {
                Finish_870fc0(g_thread_870fc0_tls_0x6a0, 0);
            }
        } else {
            Ascend_870fc0(thread);
        }
    }
}
