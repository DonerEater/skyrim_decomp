// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/Object20daa60.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x15bb0b0 Construct15bb0b0
// CI hash: 0x15bb0b0 ?Construct15bb0b0@@YAPEAUObject20daa60@@XZ
// Labels: Object20daa60_15bb0b0.h.
// Adapted bodies: none.
#include "Object20daa60_15bb0b0.h"

#include <new>

// 0x15bb0b0
// Constructs the global object in its static storage and returns it.
Object20daa60* Construct15bb0b0()
{
    return ::new (&g_object20daa60) Object20daa60;
}
