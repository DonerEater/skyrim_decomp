// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: SegmentDistanceSquared_5656d0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5656d0 SegmentDistanceSquared_5656d0
// CI hash: 0x5656d0 ?SegmentDistanceSquared_5656d0@@YAMAEBULineSegment_5656d0@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_f2.cpp:449
// Adapted bodies: SegmentDistanceSquared_5656d0, from src/f4staging/f4blk_1408c0000_5_f2.cpp (0x1408c5f50) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_5656d0.h"

// Returns the squared distance between the nearest points of the two segments, clamping each segment's parameter to the range 0 to 1.
float SegmentDistanceSquared_5656d0(const LineSegment_5656d0& a, const LineSegment_5656d0& b)
{
    const SegmentPoint_5656d0 offset = a.origin - b.origin;
    const float firstLengthSquared = a.lengthSquared;
    const float secondLengthSquared = b.lengthSquared;
    const float uv = a.direction.Dot(b.direction);
    const float determinant = firstLengthSquared * secondLengthSquared - uv * uv;
    const float uw = a.Direction().Dot(offset);
    const float vw = b.Direction().Dot(offset);
    float s = 0.0f;
    if (determinant > 1.0e-4f) {
        s = ClampFraction_5656d0((uv * vw - b.lengthSquared * uw) / determinant);
    }
    float t = s * uv + vw;
    if (t < 0.0f) {
        t = 0.0f;
        s = ClampFraction_5656d0(-uw / firstLengthSquared);
    } else if (t > secondLengthSquared) {
        t = 1.0f;
        s = ClampFraction_5656d0((uv - uw) / firstLengthSquared);
    } else {
        t /= secondLengthSquared;
    }
    SegmentPoint_5656d0 nearestA = a.origin + a.Direction() * s;
    const SegmentPoint_5656d0& nearestB = b.origin + b.Direction() * t;
    SegmentPoint_5656d0 separation = nearestA - nearestB;
    return separation.Dot(separation);
}
