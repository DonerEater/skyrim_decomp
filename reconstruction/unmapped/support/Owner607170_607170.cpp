// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x607170 Owner607170::OnFinished
// CI hash: 0x607170 ?OnFinished@Owner607170@@SAXPEAX_N@Z
// Adapted bodies: none
#include "Owner607170_607170.h"

// Passes the outcome of the finished operation on to the shared object.
void Owner607170::OnFinished(void*, bool a_succeeded)
{
    g_owner3220818->Finish(a_succeeded);
}
