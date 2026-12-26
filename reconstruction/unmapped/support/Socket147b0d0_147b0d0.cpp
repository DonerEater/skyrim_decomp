// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147b0d0 Socket147b0d0::Function147b0d0
// CI hash: 0x147b0d0 ?Function147b0d0@Socket147b0d0@@QEAAXXZ
// Adapted bodies: none.
#include "Socket147b0d0_147b0d0.h"

// Starts to connect, or fails when the event could not be made.
void Socket147b0d0::Function147b0d0()
{
    if (!event) {
        Fail(LastError13e2fe0(), g_step1b1f4e8);
        return;
    }
    Connect(TextView147b0d0{host.Get(), host.length}, port);
}
