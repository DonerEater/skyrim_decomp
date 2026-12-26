// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc56dc0 hkpExtendedMeshShape::hkpExtendedMeshShape
// CI hash: 0xc56dc0 ??0hkpExtendedMeshShape@@QEAA@MH@Z
// 0xc57280 hkpExtendedMeshShape::~hkpExtendedMeshShape
// CI hash: 0xc57280 ??1hkpExtendedMeshShape@@UEAA@XZ
// Adapted bodies: none.
#include "hkpExtendedMeshShape_c56dc0.h"

// An empty mesh: no subparts yet, and bounds that hold nothing.
hkpExtendedMeshShape::hkpExtendedMeshShape(float a_radius, int a_numBitsForSubpartIndex) :
    hkpShapeCollection(kExtendedMeshShape, CollectionType::kExtendedMesh),
    weldingType(6),
    defaultCollisionFilterInfo(0),
    cachedNumChildShapes(0),
    triangleRadius(a_radius)
{
    numBitsForSubpartIndex = a_numBitsForSubpartIndex;
    materialClass = nullptr;
    aabbHalfExtents = hkVector4(-3.40282e38f, -3.40282e38f, -3.40282e38f, -3.40282e38f);
    aabbCenter.setZero();
}

// The arrays destroy the subparts.
hkpExtendedMeshShape::~hkpExtendedMeshShape() {}
