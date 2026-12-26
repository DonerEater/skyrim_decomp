// Source exposure: mixed (powerof3/CommonLibSSE declarations, GPL-3.0; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc3aca0 hkpConvexVerticesShape::SetPlaneEquations
// Adapted bodies: none.
#include "hkpConvexVerticesShape_c3aca0.h"

// Copies the planes. A shape that knows how its faces are connected then has them put in order.
void hkpConvexVerticesShape::SetPlaneEquations(const hkArray<hkVector4>& a_planes)
{
    planeEquations = a_planes;
    if (connectivity) {
        Functionc3bd50();
    }
}
