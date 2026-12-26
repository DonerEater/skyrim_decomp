// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x139000 Function139000
// Adapted bodies: none
// Function139000, Rect_139000, Point_139000: GUESS(low) STANDIN
#pragma once

struct Rect_139000 {
    float left;
    float top;
    float right;
    float bottom;
};

struct Point_139000 {
    float x;
    float y;
};

Rect_139000* Function139000(Rect_139000* rect, const Point_139000* offset);
