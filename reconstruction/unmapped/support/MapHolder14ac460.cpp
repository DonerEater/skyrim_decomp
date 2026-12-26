// Source exposure: mixed (this project's unit for 0x14acb40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14ac460 Function14ac460
// CI hash: 0x14ac460 ?Function14ac460@@YAPEAVMapHolder14ac460@@AEAPEAV1@@Z
#include "MapHolder14ac460.h"

// guess: gives the map, and makes it when there is none yet.
MapHolder14ac460* Function14ac460(MapHolder14ac460*& a_holder)
{
    if (a_holder) {
        return a_holder;
    }
    MapHolder14ac460* const holder = new MapHolder14ac460;
    a_holder = holder;
    return holder;
}
