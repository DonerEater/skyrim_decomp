// Source exposure: mixed (community headers and sibling-named helpers, through the shared point and lock declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a3020 Obj7a3020::Function7a3020
// CI hash: 0x7a3020 ?Function7a3020@Obj7a3020@@QEAAXAEBUNiPoint3@@M@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the default floating-point model does not give the original ordered angle tests.
// Adapted bodies: none.
#include "Obj7a3020.h"

// Brings an angle difference back to at most half a turn either way.
// NOTE: subtracting the negated constant adds half a turn; the match needs this spelling and both forms of pi.
inline void WrapAngle(float& difference)
{
    if (difference > gPi7a3020) {
        difference = fmodf(difference - -kPi7a3020, kTwoPi7a3020) - gPi7a3020;
    } else if (difference < -kPi7a3020) {
        difference = fmodf(difference - -kPi7a3020, kTwoPi7a3020) + gPi7a3020;
    }
}

// Under the write lock: for a time of at least the minimum, sets the reached angles to the start
// angles plus the wrapped difference and stores the time; otherwise restarts from the given angles.
void Obj7a3020::Function7a3020(const NiPoint3& angles, float time)
{
    BSWriteLockGuard guard(lock);
    if (time < gMinimumTime7a3020) {
        Reset(angles);
    } else {
        NiPoint3 delta;
        delta.x = angles.x - startAngles.x;
        delta.y = angles.y - startAngles.y;
        delta.z = angles.z - startAngles.z;
        WrapAngle(delta.x);
        WrapAngle(delta.y);
        WrapAngle(delta.z);
        unk58 = startAngles;
        unk58 += delta;
        lastTime = time;
    }
}
