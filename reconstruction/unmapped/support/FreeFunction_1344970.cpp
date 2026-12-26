// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1344970 Function1344970
// Adapted bodies: none
#include "FreeFunction_1344970.h"

// Builds a copy of the message in a_place.
Message1344970* Function1344970(Message1344970* a_place, const Message1344970& a_other)
{
    return new (a_place) Message1344970(a_other);
}
