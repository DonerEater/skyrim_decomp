// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x56f020.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-os.json
// 0x56f020 Function56f020

#include "FreeFunction_56f020.h"

bool Function56f020(const BoxA_56f020* a_first, const BoxB_56f020* a_second)
{
    const float dx = a_first->x2C - a_second->x18;
    const float dy = a_first->y30 - a_second->y1C;
    const float dz = a_first->z34 - a_second->z20;

    IntersectPair_56f020 pair;
    pair.localA.tag00 = g_tagA_56f020;
    pair.localA.inner04.f00 = a_first->f04;
    pair.localA.inner04.mat04.m00 = a_first->mat08.m00;
    pair.localA.inner04.mat04.m01 = a_first->mat08.m01;
    pair.localA.inner04.mat04.m02 = a_first->mat08.m02;
    pair.localA.inner04.mat04.m10 = a_first->mat08.m10;
    pair.localA.inner04.mat04.m11 = a_first->mat08.m11;
    pair.localA.inner04.mat04.m12 = a_first->mat08.m12;
    pair.localA.inner04.mat04.m20 = a_first->mat08.m20;
    pair.localA.inner04.mat04.m21 = a_first->mat08.m21;
    pair.localA.inner04.mat04.m22 = a_first->mat08.m22;
    pair.localA.inner04.dx28 = dx;
    pair.localA.inner04.dy2C = dy;
    pair.localA.inner04.dz30 = dz;

    const float negDx = -dx;
    const float negDy = -dy;
    const float negDz = -dz;

    pair.localB.tag00 = g_tagB_56f020;
    pair.localB.f04 = a_second->f08;
    pair.localB.f08 = a_second->f0C;
    pair.localB.f0C = a_second->f10;
    pair.localB.negDx10 = negDx;
    pair.localB.negDy14 = negDy;
    pair.localB.negDz18 = negDz;
    pair.localB.lenSq1C = negDy * negDy + negDx * negDx + negDz * negDz;
    pair.localB.f20 = a_second->f14;

    return Intersect_56f020(&pair.localA.inner04, &pair.localB);
}
