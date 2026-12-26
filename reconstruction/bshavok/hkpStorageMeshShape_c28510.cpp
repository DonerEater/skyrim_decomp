// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc28510 hkpStorageMeshShape::hkpStorageMeshShape
// CI hash: 0xc28510 ??0hkpStorageMeshShape@@QEAA@PEBVhkpMeshShape@@@Z
// Adapted bodies: none.
#include "hkpStorageMeshShape_c28510.h"

// Copies another mesh, subpart by subpart.
hkpStorageMeshShape::hkpStorageMeshShape(const hkpMeshShape* a_other) :
    hkpMeshShape(a_other->radius, a_other->numBitsForSubpartIndex)
{
    scaling = a_other->scaling;
    userData = a_other->userData;
    disableWelding = a_other->disableWelding;
    for (int i = 0; i < a_other->subparts._size; ++i) {
        addSubpart(a_other->subparts[i]);
    }
    weldingInfo = a_other->weldingInfo;
    weldingType = a_other->weldingType;
}
