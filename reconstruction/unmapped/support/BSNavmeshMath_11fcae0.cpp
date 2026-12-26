// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSNavmeshMath_11fcae0::CheckArcAgainstCircle.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fcae0 BSNavmeshMath_11fcae0::CheckArcAgainstCircle
// CI hash: 0x11fcae0 ?CheckArcAgainstCircle@BSNavmeshMath_11fcae0@@SA_NAEBUSphere_11fcae0@@AEBUAngleSinCosArc_11fcae0@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_f2_mnipoint3ops.cpp:9
// Adapted bodies: BSNavmeshMath_11fcae0::CheckArcAgainstCircle, from src/f4staging/f4blk_1424c0000_8_f2_mnipoint3ops.cpp (0x1424c8f40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmeshMath_11fcae0.h"

// Returns true when either radius is zero, the circles are too far apart, or one lies inside the other; false when the
// centres have no distance in the x-y plane. In the remaining case computes both points where the circles cross, as directions from
// the first centre, and returns false when aArc holds either of them.
bool BSNavmeshMath_11fcae0::CheckArcAgainstCircle(const Sphere_11fcae0& aCircle1, const AngleSinCosArc_11fcae0& aArc, const Sphere_11fcae0& aCircle2)
{
    float radius1 = aCircle1.fRadius;
    if (radius1 == 0.0f) {
        return true;
    }
    float radius2 = aCircle2.fRadius;
    if (radius2 == 0.0f) {
        return true;
    }
    const NiPoint3_11fcae0 delta = aCircle2.Center - aCircle1.Center;
    float distanceXYSquared = delta.SqrXYLength();
    float distanceSquared = delta.Dot(delta);
    if (distanceXYSquared == 0.0f) {
        return false;
    }
    float sum = radius1 + radius2;
    float sumSquared = sum * sum;
    // Too far apart, on the ground plane or in space.
    // NOTE: original holds both distances against each limit. The flat one is never the longer, so of each pair one test
    // would do.
    if (sumSquared < distanceXYSquared || sumSquared < distanceSquared) {
        return true;
    }
    float difference = radius1 - radius2;
    float differenceSquared = difference * difference;
    // One lies inside the other, on the ground plane or in space.
    if (differenceSquared > distanceXYSquared || differenceSquared > distanceSquared) {
        return true;
    }
    float radiusSquared = radius1 * radius1;
    float inverseDistance = 1.0f / sqrtf(distanceXYSquared);
    float inverseRadius = 1.0f / radius1;
    float along = (radiusSquared - radius2 * radius2 + distanceXYSquared) * 0.5f * inverseDistance;
    float across = sqrtf(radiusSquared - along * along);
    const AngleSinCos_11fcae0 angle1 = {(delta.x * along + delta.y * across) * inverseRadius * inverseDistance,
                                        (delta.y * along - delta.x * across) * inverseRadius * inverseDistance};
    const AngleSinCos_11fcae0 angle2 = {(delta.x * along - delta.y * across) * inverseRadius * inverseDistance,
                                        (delta.y * along + delta.x * across) * inverseRadius * inverseDistance};
    if (aArc.WithinRange(angle1) || aArc.WithinRange(angle2)) {
        return false;
    }
    return true;
}
