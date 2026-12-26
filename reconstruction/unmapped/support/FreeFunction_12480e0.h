// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12480e0 Function12480e0
// Adapted bodies: none
// Function12480e0, Vec3_12480e0, Bounds_12480e0, NotifyBounds_12480e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Vec3_12480e0 {
    float x;
    float y;
    float z;
};

struct Bounds_12480e0 {
    Vec3_12480e0 minPt;
    Vec3_12480e0 maxPt;
    std::uint8_t tailObj[8];
};

void NotifyBounds_12480e0(void* tailObj);

void Function12480e0(Bounds_12480e0* bounds, const Vec3_12480e0* point);
