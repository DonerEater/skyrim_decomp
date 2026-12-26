// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_7_f2.cpp:9
// Adapted bodies: Owner566400::Function566400, from src/f4staging/f4blk_1408c0000_7_f2.cpp (0x1408c72a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner566400_566400.h.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x566400 Owner566400::Function566400
// CI hash: 0x566400 ?Function566400@Owner566400@@QEBAMAEBUPoint566400@@@Z
// fromStart, fromEnd, fraction, nearest, distance, midpoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "Owner566400_566400.h"

// For a positive squared length, a weighted average of distances from a_point to points of the segment; otherwise the
// distance from a_point to the origin.
float Owner566400::Function566400(const Point566400& a_point) const
{
    const Point566400 fromStart = a_point - origin;
    const Point566400 fromEnd = a_point - (origin + direction);
    if (lengthSquared > 0.0f) {
        const float fraction = direction.Dot(fromStart) / lengthSquared;
        if (fraction > 0.0f && fraction < 1.0f) {
            const Point566400 nearest = origin + direction * fraction;
            const float distance = (nearest - a_point).Length();
            return ((fromEnd.Length() + distance) * (1.0f - fraction) +
                    (fromStart.Length() + distance) * fraction) * 0.5f;
        }
        const Point566400 midpoint = origin + direction * 0.5f;
        return (fromEnd.Length() + 2.0f * (a_point - midpoint).Length() + fromStart.Length()) * 0.25f;
    }
    return fromStart.Length();
}
