// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8179c0 CombatTarget::SetLost
// CI hash: 0x8179c0 ?SetLost@CombatTarget@@QEAAX_N@Z
// Adapted bodies: none
#include "CombatTarget_8179c0.h"

#include <cfloat>

// Does nothing without a change. Otherwise it changes the flag and the time: a lost target gets the current time and is no
// longer known, any other target gets the lowest float.
void CombatTarget::SetLost(bool a_lost)
{
    if (IsLost() != a_lost) {
        if (a_lost) {
            flags |= kTargetLost;
        } else {
            flags &= ~kTargetLost;
        }
        lostTime = a_lost ? g_time324430c : -FLT_MAX;
        if (a_lost) {
            flags &= ~kTargetKnown;
        }
    }
}
