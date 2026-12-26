// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f9030 Function11f9030
// Adapted bodies: none.
#include "FreeFunction_11f9030.h"

// Projects point onto the 3D line segment [segStart, segEnd], clamping the parameter to [0, 1] and writing both parameter and closest point.
void Function11f9030(
    const Vec3_11f9030* point,
    const Vec3_11f9030* segStart,
    const Vec3_11f9030* segEnd,
    float* outParam,
    Vec3_11f9030* outClosest)
{
    const float px = point->x - segStart->x;
    const float py = point->y - segStart->y;
    const float pz = point->z - segStart->z;

    const float dx = segEnd->x - segStart->x;
    const float dy = segEnd->y - segStart->y;
    const float dz = segEnd->z - segStart->z;

    const float proj = dy * py + dx * px + dz * pz;
    if (!(proj > 0.0f)) {
        outClosest->x = segStart->x;
        outClosest->y = segStart->y;
        outClosest->z = segStart->z;
        *outParam = 0.0f;
        return;
    }

    const float lenSq = dy * dy + dx * dx + dz * dz;
    if (!(lenSq > proj)) {
        outClosest->x = segEnd->x;
        outClosest->y = segEnd->y;
        outClosest->z = segEnd->z;
        *outParam = 1.0f;
        return;
    }

    const float t = proj / lenSq;
    *outParam = t;
    const float cx = t * dx + segStart->x;
    const float cy = t * dy + segStart->y;
    const float cz = t * dz + segStart->z;
    outClosest->z = cz;
    outClosest->x = cx;
    outClosest->y = cy;
}
