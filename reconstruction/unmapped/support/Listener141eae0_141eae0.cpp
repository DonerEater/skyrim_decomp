// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x141eae0 Listener141eae0::Function141eae0
// CI hash: 0x141eae0 ?Function141eae0@Listener141eae0@@QEAAX$$QEAVEvent141eae0@@@Z
// Adapted bodies: none.
#include "Listener141eae0_141eae0.h"

// Takes the event over and passes it on.
void Listener141eae0::Function141eae0(Event141eae0&& a_event)
{
    Send(static_cast<Event141eae0&&>(a_event));
}
