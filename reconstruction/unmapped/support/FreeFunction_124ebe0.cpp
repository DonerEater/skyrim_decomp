// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x124ebe0 Function124ebe0
// CI hash: 0x124ebe0 ?Function124ebe0@@YAXAEAUJoiner124ebe0@@@Z
// Adapted bodies: none.
#include "FreeFunction_124ebe0.h"

// Joins the two triangles of every complete seam along their common edge.
void Function124ebe0(Joiner124ebe0& a_joiner)
{
    for (std::uint32_t i = 0; i < a_joiner.seamCount; ++i) {
        const Seam124ebe0& seam = *a_joiner.seams[i];
        if (seam.firstTriangle != kNoTriangle124ebe0 && seam.secondTriangle != kNoTriangle124ebe0) {
            JoinFirst124ebe0(*a_joiner.mesh, *a_joiner.seams[i]);
            JoinSecond124ebe0(*a_joiner.mesh, *a_joiner.seams[i]);
        }
    }
}
