// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1413390 WeakHolder_1413390::Clear
// Adapted bodies: none
#include "WeakHolder_1413390.h"

// Stops watching the object.
void WeakHolder_1413390::Clear()
{
    target.reset();
}
