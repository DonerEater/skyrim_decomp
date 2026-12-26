// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12fb530 Session12fb530::Function12fb530
// CI hash: 0x12fb530 ?Function12fb530@Session12fb530@@QEAAXXZ
// Adapted bodies: none.
#include "Session12fb530_12fb530.h"

// Posts the message and remembers when.
void Session12fb530::Function12fb530()
{
    {
        HeldMessage12fb530 held;
        PostMessage1304e40(&held);
    }
    postTime = _Xtime_get_ticks();
}
