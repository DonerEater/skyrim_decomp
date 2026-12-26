// Source exposure: mixed (the pinned image listing and its run-time type information; through BSTArrayBase_5821b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x81e850 NearbyVisitor::VisitNearby
// CI hash: 0x81e850 ?VisitNearby@NearbyVisitor@@QEAAXXZ
// Adapted bodies: none
#include "NearbyVisitor_81e850.h"

// Visits everything the path search finds around the place.
void NearbyVisitor::VisitNearby()
{
    ScrapPointerArray found;
    g_pathing->FindNearby(place, position, radius, &found);
    for (std::uint32_t i = 0; i < found.size; i++) {
        Visit(found.data[i]);
    }
}
