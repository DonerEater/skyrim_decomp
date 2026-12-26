// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1291880 Function1291880
#include "FreeFunction_1291880.h"

// Empties the text if it was ready, then marks it ready and builds it again, all under the lock.
void Function1291880(State_1291880* a_state)
{
    LockGuard_1291880 guard(a_state->lock);
    LockGuard_1291880 refreshGuard(a_state->lock);
    if (a_state->ready) {
        LockGuard_1291880 clearGuard(a_state->lock);
        a_state->ready = false;
        a_state->text.Clear();
    }
    a_state->ready = true;
    Rebuild_1291880(a_state, a_state);
}
