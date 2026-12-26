// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1466c40 Connection1466c40::Function1466c40
// CI hash: 0x1466c40 ?Function1466c40@Connection1466c40@@QEAAXXZ
// Adapted bodies: none.
#include "Connection1466c40_1466c40.h"

// Connects to the host and keeps the handle of the work.
void Connection1466c40::Function1466c40()
{
    work.Take(connector->Connect(host.Get(), port, &listener, user.get()));
}
