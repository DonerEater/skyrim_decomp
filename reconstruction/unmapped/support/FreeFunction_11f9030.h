// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_11f9030, Function11f9030: GUESS(low)
#pragma once

struct Vec3_11f9030 {
    float x;
    float y;
    float z;
};

void Function11f9030(
    const Vec3_11f9030* point,
    const Vec3_11f9030* segStart,
    const Vec3_11f9030* segEnd,
    float* outParam,
    Vec3_11f9030* outClosest);  // compared: 0x11f9030
