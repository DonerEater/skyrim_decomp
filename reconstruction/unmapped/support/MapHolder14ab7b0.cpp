// Source exposure: mixed (this project's unit for 0x14acb40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14ab7b0 MapOwner14ab7b0::Function14ab7b0
// CI hash: 0x14ab7b0 ?Function14ab7b0@MapOwner14ab7b0@@QEAAPEAVMapHolder14ab7b0@@XZ
#include "MapHolder14ab7b0.h"

// guess: gives the map, and makes it when there is none yet.
MapHolder14ab7b0* MapOwner14ab7b0::Function14ab7b0()
{
    if (!holder) {
        holder.reset(new MapHolder14ab7b0);
    }
    return holder.get();
}
