// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc291e0 hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape
// CI hash: 0xc291e0 ??0hkpStorageExtendedMeshShape@@QEAA@PEBVhkpExtendedMeshShape@@@Z
// 0xc2a360 hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape
// CI hash: 0xc2a360 ??0hkpStorageExtendedMeshShape@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// 0xc293b0 hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape
// CI hash: 0xc293b0 ??1hkpStorageExtendedMeshShape@@UEAA@XZ
// Adapted bodies: none.
#include "hkpStorageExtendedMeshShape_c291e0.h"

// Copies another mesh, subpart by subpart.
hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(const hkpExtendedMeshShape* a_other) :
    hkpExtendedMeshShape(a_other->triangleRadius, a_other->numBitsForSubpartIndex)
{
    userData = a_other->userData;
    disableWelding = a_other->disableWelding;
    for (int i = 0; i < a_other->trianglesSubparts._size; ++i) {
        addTrianglesSubpart(a_other->trianglesSubparts[i]);
    }
    for (int i = 0; i < a_other->shapesSubparts._size; ++i) {
        addShapesSubpart(a_other->shapesSubparts[i]);
    }
    weldingInfo = a_other->weldingInfo;
    weldingType = a_other->weldingType;
    recalculateAabbExtents();
}

// After loading, the subparts point into the storage objects again.
hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(hkFinishLoadedObjectFlag a_flag) :
    hkpExtendedMeshShape(a_flag),
    meshstorage(a_flag),
    shapestorage(a_flag)
{
    if (a_flag.finishing) {
        for (int i = 0; i < trianglesSubparts._size; ++i) {
            TrianglesSubpart& part = trianglesSubparts[i];
            new (meshstorage[i]) MeshSubpartStorage(a_flag);
            MeshSubpartStorage* storage = meshstorage[i];
            part.vertexBase = storage->vertices._data;
            if (part.stridingType == 1) {
                part.indexBase = storage->indices8._data;
            } else if (part.stridingType == 2) {
                part.indexBase = storage->indices16._data;
            } else {
                part.indexBase = storage->indices32._data;
            }
            if (part.materialIndexStridingType == 1) {
                part.materialIndexBase = storage->materialIndices._data;
            } else {
                part.materialIndexBase = storage->materialIndices16._data;
            }
            Material* materials = storage->namedMaterials._size ? storage->namedMaterials._data : storage->materials._data;
            part.materialStriding = sizeof(Material);
            part.materialBase = materials;
        }
        for (int i = 0; i < shapesSubparts._size; ++i) {
            ShapesSubpart& part = shapesSubparts[i];
            new (shapestorage[i]) ShapeSubpartStorage(a_flag);
            ShapeSubpartStorage* storage = shapestorage[i];
            if (part.materialIndexStridingType == 1) {
                part.materialIndexBase = storage->materialIndices._data;
            } else {
                part.materialIndexBase = storage->materialIndices16._data;
            }
            part.materialBase = storage->materials._data;
        }
    }
}

// Empties the shape subparts first, then gives back the storage of both kinds.
hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape()
{
    for (int i = 0; i < meshstorage._size; ++i) {
        meshstorage[i]->removeReference();
    }
    shapesSubparts.clear();
    for (int i = 0; i < shapestorage._size; ++i) {
        shapestorage[i]->removeReference();
    }
    // NOTE: original quirk: the pointer is set although the shape goes away and nothing reads it here.
    materialClass = &g_class3271810;
}
