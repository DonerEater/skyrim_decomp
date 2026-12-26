// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7967d0 MovementControllerNPC_7967d0::Slot5
// Adapted bodies: none.
#include "MovementControllerNPC_7967d0.h"

// When an idle was requested, start the one the flags select.
void MovementControllerNPC_7967d0::Slot5()
{
    MarkerGuard_7967d0 guard(0x50);
    if (idleRequested) {
        if (useFirstIdle) {
            TryStartIdle(g_idle_3242350, 5);
        } else if (useSecondIdle) {
            TryStartIdle(g_idle_3242348, 9);
        } else {
            TryStartIdle(g_idle_3242358, 4);
        }
    }
}
