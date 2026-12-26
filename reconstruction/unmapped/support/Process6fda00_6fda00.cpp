// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6fda00 Process6fda00::StartIdle
// CI hash: 0x6fda00 ?StartIdle@Process6fda00@@QEAAXPEAVActor6fda00@@@Z
// Adapted bodies: none
#include "Process6fda00_6fda00.h"

// Starts an idle of the actor toward the player. The owner of the player's cell is known to its conditions meanwhile.
void Process6fda00::StartIdle(Actor6fda00* a_actor)
{
    if (state) {
        Cell6fda00* cell = g_player3230778->parentCell;
        g_idleOwner_tls_0x658 = cell->GetOwner2be530();
        state->isStarting = true;
        SetupSpecialIdle6f0a20(a_actor, 0x60, nullptr, true, false, nullptr);
        Report6f45c0(a_actor, 3, 0x31, g_player3230778, nullptr, false, true, true, false);
        g_idleOwner_tls_0x658 = nullptr;
    }
}
