// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12480e0 Function12480e0
// Adapted bodies: none
// Function12480e0, Vec3_12480e0, Bounds_12480e0, NotifyBounds_12480e0: GUESS(low) STANDIN
#include "FreeFunction_12480e0.h"

// Expands bounds to include point along all three axes, then notifies the trailing member.
void Function12480e0(Bounds_12480e0* bounds, const Vec3_12480e0* point) {
    bounds->minPt.x = (point->x < bounds->minPt.x) ? point->x : bounds->minPt.x;
    bounds->maxPt.x = (point->x > bounds->maxPt.x) ? point->x : bounds->maxPt.x;
    bounds->minPt.y = (bounds->minPt.y < point->y) ? bounds->minPt.y : point->y;
    bounds->maxPt.y = (bounds->maxPt.y > point->y) ? bounds->maxPt.y : point->y;
    bounds->minPt.z = (bounds->minPt.z < point->z) ? bounds->minPt.z : point->z;
    bounds->maxPt.z = (point->z > bounds->maxPt.z) ? point->z : bounds->maxPt.z;
    NotifyBounds_12480e0(bounds->tailObj);
}
