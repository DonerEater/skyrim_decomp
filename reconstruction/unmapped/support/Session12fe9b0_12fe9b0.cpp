// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12fe9b0 Session12fe9b0::Function12fe9b0
// CI hash: 0x12fe9b0 ?Function12fe9b0@Session12fe9b0@@QEAAXXZ
// Adapted bodies: none.
#include "Session12fe9b0_12fe9b0.h"

// Prepares, posts the message and remembers when.
void Session12fe9b0::Function12fe9b0()
{
    Prepare1348180();
    {
        HeldMessage12fb530 held;
        PostMessage1304e40(&held);
    }
    postTime = _Xtime_get_ticks();
}
