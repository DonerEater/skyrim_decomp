// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// Adapted bodies: none
// 0xb4e300 hkpWorldCinfo::Functionb4e300
#include "hkpWorldCinfo_b4e300.h"

// All components of the lower corner become minus half of the edge length, those of the upper corner plus half of it.
void hkpWorldCinfo::Functionb4e300(float a_edgeLength)
{
    // Repeats one value in all four components of each corner.
    broadPhaseWorldAabb.min = _mm_set1_ps(a_edgeLength * -0.5f);
    broadPhaseWorldAabb.max = _mm_set1_ps(a_edgeLength * 0.5f);  // the opposite corner, same way
}
