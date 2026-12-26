// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x139000 Function139000
// Adapted bodies: none
// Function139000, Rect_139000, Point_139000: GUESS(low) STANDIN
#include "FreeFunction_139000.h"

// Translates rect by subtracting offset from both horizontal and vertical bounds.
Rect_139000* Function139000(Rect_139000* rect, const Point_139000* offset) {
    const float dx = offset->x;
    const float dy = offset->y;
    rect->left -= dx;
    rect->right -= dx;
    rect->top -= dy;
    rect->bottom -= dy;
    return rect;
}
