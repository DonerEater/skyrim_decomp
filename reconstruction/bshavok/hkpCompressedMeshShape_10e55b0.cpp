// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10e55b0 hkpCompressedMeshShape::hkpCompressedMeshShape
// CI hash: 0x10e55b0 ??0hkpCompressedMeshShape@@QEAA@HM@Z
// Adapted bodies: none.
#include "hkpCompressedMeshShape_10e55b0.h"

// An index has one more bit for the winding of its triangle.
hkpCompressedMeshShape::hkpCompressedMeshShape(std::int32_t a_bitsPerIndex, float a_radius) :
    hkpShapeCollection(kCompressedMeshShape, CollectionType::kCompressedMesh),
    bitsPerIndex(a_bitsPerIndex),
    bitsPerWIndex(a_bitsPerIndex + 1),
    wIndexMask((1 << bitsPerWIndex) - 1),
    indexMask((1 << bitsPerIndex) - 1),
    radius(a_radius),
    defaultCollisionFilterInfo(0),
    meshMaterials(nullptr),
    materialStriding(kDefaultStriding)
{
    weldingType = kDefaultWelding;
    unk120.setAll(1.0f);
}
