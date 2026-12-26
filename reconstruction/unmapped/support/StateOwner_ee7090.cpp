// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xee7090 StateOwner::EnterStateFour
// CI hash: 0xee7090 ?EnterStateFour@StateOwner@@QEAAXXZ
#include "StateOwner_ee7090.h"

// Records the new state, then passes the target on.
void StateOwner::EnterStateFour()
{
    state = 4;
    Calleeeaffb0(target);
}
