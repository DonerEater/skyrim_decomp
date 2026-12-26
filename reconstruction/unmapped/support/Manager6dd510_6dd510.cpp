// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6dd510 Manager6dd510::SelectShout
// CI hash: 0x6dd510 ?SelectShout@Manager6dd510@@QEAAXPEAVActor6dd510@@PEAVForm6dd510@@@Z
// Adapted bodies: none
#include "Manager6dd510_6dd510.h"

// Gives the actor the shout, or takes it away when the actor already has it.
void Manager6dd510::SelectShout(Actor6dd510* a_actor, Form6dd510* a_shout)
{
    Form6dd510* current = a_actor->GetCurrentShout6d7070();
    if (current != a_shout) {
        Equip(a_actor, a_shout);
    } else {
        Unequip(a_actor, a_shout);
    }
}
