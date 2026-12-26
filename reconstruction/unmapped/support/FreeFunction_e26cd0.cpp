// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CheckMonoQuadIntersection.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe26cd0 CheckMonoQuadIntersection
// CI hash: 0xe26cd0 ?CheckMonoQuadIntersection@@YA_NMMMMMMMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142390000_6_o2.cpp:428
// Adapted bodies: CheckMonoQuadIntersection.
#include "FreeFunction_e26cd0.h"

#include <cmath>

// Tells whether a line to the left of a point crosses a curve with one control point that only goes up.
bool CheckMonoQuadIntersection(float x1, float y1, float x2, float y2, float x3, float y3, float x, float y)
{
    if (!(y >= y1 && y < y3)) {
        return false;
    }

    const int rightOfFirstEdge = (y2 - y1) * (x - x2) - (y - y2) * (x2 - x1) > 0.0f;
    const int rightOfSecondEdge = (y3 - y2) * (x - x3) - (y - y3) * (x3 - x2) > 0.0f;
    const int rightOfChord = (y3 - y1) * (x - x3) - (y - y3) * (x3 - x1) > 0.0f;

    if (rightOfFirstEdge & rightOfSecondEdge & rightOfChord) {
        return true;
    }
    if ((rightOfFirstEdge ^ 1) & (rightOfSecondEdge ^ 1) & (rightOfChord ^ 1)) {
        return false;
    }

    const float curvature = y1 - y2 * 2.0f + y3;
    float t = -1.0f;
    if (curvature == 0.0f) {
        if (y3 - y1 != 0.0f) {
            t = (y - y1) / (y3 - y1);
        }
    } else {
        const float discriminant = y2 * y2 - (y3 - y) * y1 - y * 2.0f * y2 + y3 * y;
        t = ((discriminant > 0.0f ? sqrtf(discriminant) : 0.0f) + y1 - y2) / curvature;
    }

    const float firstX = (x2 - x1) * t + x1;
    const float secondX = (x3 - x2) * t + x2;
    return x > (secondX - firstX) * t + firstX;
}
