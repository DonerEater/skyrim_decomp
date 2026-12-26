// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x863730 PlaceTracker863730::Update
// Adapted bodies: none
#include "PlaceTracker863730_863730.h"

// The tracking also ends when the clock is past endTime.
bool PlaceTracker863730::Update()
{
    bool finished = false;
    if (g_clock324430c > endTime) {
        return true;
    }
    const RefPtr17ebe0 reference(handle);
    if (reference) {
        position.x = reference->position.x;
        position.y = reference->position.y;
        position.z = reference->position.z;
        angle.x = reference->angle.x;
        angle.y = reference->angle.y;
        angle.z = reference->angle.z;
        Update863f50(reference.get());
    } else {
        finished = true;
    }
    return finished;
}
