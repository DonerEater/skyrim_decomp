// Source exposure: mixed (the executable's run-time type information and reflection data; community declarations and CrashLogger PDB layouts through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the arrays are the merged hkHeapArray (reconstruction/bshavok/hkHeapArray_b96a60.h, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xc2a550 hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage
// CI hash: 0xc2a550 ??1MeshSubpartStorage@hkpStorageExtendedMeshShape@@UEAA@XZ
// Adapted bodies: none.
#include "hkpStorageExtendedMeshShape_c2a550.h"

// Releases the eight arrays, last one first; only the elements of namedMaterials have something to destroy, their name.
// It is written out because the merged hkHeapArray has no destructor that would do it.
hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage()
{
    materialIndices16.ClearAndDeallocate();
    DestroyElements(namedMaterials._data, namedMaterials._size);
    namedMaterials.ClearAndDeallocate();
    materials.ClearAndDeallocate();
    materialIndices.ClearAndDeallocate();
    indices32.ClearAndDeallocate();
    indices16.ClearAndDeallocate();
    indices8.ClearAndDeallocate();
    vertices.ClearAndDeallocate();
}
