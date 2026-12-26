// 0x56f1d0 Function56f1d0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_56f1d0.h"

/// Populate OutA_56f1d0 and OutB_56f1d0 from a, b, their position delta (and negated delta + squared length),
/// and global tags g_valA4_56f1d0 / g_valA8_56f1d0, then pass both records to SubmitPair_56f1d0.
void Function56f1d0(const SrcA_56f1d0* a, const SrcB_56f1d0* b)
{
    // NOTE: original function does not check a or b for null.
    OutB_56f1d0 outB;
    outB.tag24 = g_valA8_56f1d0;

    OutA_56f1d0 outA;
    outA.vec04 = a->vec08;

    float dx = a->posX - b->posX;
    float dy = a->posY - b->posY;
    float dz = a->posZ - b->posZ;
    outA.dx = dx;
    outA.dy = dy;
    outA.dz = dz;
    outA.id00 = a->id04;

    float negX = -dx;
    float negY = -dy;
    float negZ = -dz;

    outB.tag00 = g_valA4_56f1d0;
    outB.f04 = b->f08;
    outB.f08 = b->f0C;
    outB.f0C = b->f10;
    outB.negDx = negX;
    outB.negDy = negY;
    outB.negDz = negZ;
    outB.distSq = negY * negY + negX * negX + negZ * negZ;
    outB.f20 = b->f14;

    SubmitPair_56f1d0(&outA, &outB);
}
