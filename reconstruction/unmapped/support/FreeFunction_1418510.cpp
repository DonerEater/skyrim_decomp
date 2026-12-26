// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1418510 Function1418510
// CI hash: 0x1418510 ?Function1418510@@YAXPEAV?$shared_ptr@USession1418510@@@std@@@Z
// Adapted bodies: none.
#include "FreeFunction_1418510.h"

// Forgets the session and holds none from now on.
void Function1418510(std::shared_ptr<Session1418510>* a_session)
{
    a_session->reset(static_cast<Session1418510*>(nullptr), KeepSession1418510(), HookAllocator1418510<Session1418510>());
}
