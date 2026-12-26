// Source exposure: mixed (the executable's run-time type information and reflection data; community declarations and CrashLogger PDB layouts through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the arrays are the merged hkHeapArray (reconstruction/bshavok/hkHeapArray_b96a60.h, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpStorageExtendedMeshShape, hkpStorageExtendedMeshShape::MeshSubpartStorage: EXE_RTTI STANDIN; the destructor stores the virtual table that carries this type; of the outer class only the nested types are declared
// hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage: EXE_RTTI; the function stores the table of this class, frees its arrays and ends with the table of hkBaseObject
// vertices, indices8, indices16, indices32, materialIndices, materials, namedMaterials, materialIndices16: OBSERVED; names, offsets and element types from the image's reflection data
// Material, restitution, friction, userData, hkpMeshMaterial, filterInfo, hkpNamedMeshMaterial, name: OBSERVED STANDIN; the element records, with names, offsets and sizes from the image's reflection data
// DestroyElements, a_elements, a_count, index: GUESS(low); a helper of this unit
// Vector4_c2a550, quad: STANDIN GUESS(low); four floats, as the reflection data gives the vertices
// hkHeapArray, ClearAndDeallocate, hkReferencedObjectInlineView, Partaa77d0: from bshavok/hkHeapArray_b96a60.h, bshavok/hkReferencedObjectInlineView.h and bshavok/hkbNamedStringEventPayload_ae49b0.h, labelled there; the last one stands for the Havok string pointer
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkbNamedStringEventPayload_ae49b0.h"

// Destroys a row of elements, last one first; the memory stays allocated.
template <class T>
inline void DestroyElements(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t index = a_count - 1; index >= 0; --index) {
        a_elements[index].~T();
    }
}

// Four floats of a vertex.
struct Vector4_c2a550
{
    float quad[4];  // 00
};
static_assert(sizeof(Vector4_c2a550) == 0x10, "Vector4_c2a550 size");

// The material of a mesh part.
struct hkpMeshMaterial
{
    std::uint32_t filterInfo;  // 00
};
static_assert(sizeof(hkpMeshMaterial) == 0x4, "hkpMeshMaterial size");

// A material that also has a name.
struct hkpNamedMeshMaterial : hkpMeshMaterial
{
    Partaa77d0 name;  // 08
};
static_assert(sizeof(hkpNamedMeshMaterial) == 0x10, "hkpNamedMeshMaterial size");

// A mesh shape that keeps its own copy of the mesh.
class hkpStorageExtendedMeshShape
{
public:
    // The material of one part of the mesh; the two values are half-precision numbers.
    struct Material : hkpMeshMaterial
    {
        std::uint16_t restitution;  // 04
        std::uint16_t friction;     // 06
        std::uint64_t userData;     // 08
    };
    static_assert(sizeof(Material) == 0x10, "hkpStorageExtendedMeshShape::Material size");

    // Presumably the copied data of one part of the mesh.
    struct MeshSubpartStorage : public hkReferencedObjectInlineView
    {
        // Releases the eight arrays, last one first.
        ~MeshSubpartStorage() override;  // compared: 0xc2a550

        hkHeapArray<Vector4_c2a550>       vertices;           // 10
        hkHeapArray<std::uint8_t>         indices8;           // 20
        hkHeapArray<std::uint16_t>        indices16;          // 30
        hkHeapArray<std::uint32_t>        indices32;          // 40
        hkHeapArray<std::uint8_t>         materialIndices;    // 50
        hkHeapArray<Material>             materials;          // 60
        hkHeapArray<hkpNamedMeshMaterial> namedMaterials;     // 70
        hkHeapArray<std::uint16_t>        materialIndices16;  // 80
    };
};
static_assert(offsetof(hkpStorageExtendedMeshShape::MeshSubpartStorage, vertices) == 0x10, "hkpStorageExtendedMeshShape::MeshSubpartStorage::vertices offset");
static_assert(offsetof(hkpStorageExtendedMeshShape::MeshSubpartStorage, indices8) == 0x20, "hkpStorageExtendedMeshShape::MeshSubpartStorage::indices8 offset");
static_assert(offsetof(hkpStorageExtendedMeshShape::MeshSubpartStorage, indices16) == 0x30, "hkpStorageExtendedMeshShape::MeshSubpartStorage::indices16 offset");
static_assert(offsetof(hkpStorageExtendedMeshShape::MeshSubpartStorage, indices32) == 0x40, "hkpStorageExtendedMeshShape::MeshSubpartStorage::indices32 offset");
static_assert(offsetof(hkpStorageExtendedMeshShape::MeshSubpartStorage, materialIndices) == 0x50, "hkpStorageExtendedMeshShape::MeshSubpartStorage::materialIndices offset");
static_assert(offsetof(hkpStorageExtendedMeshShape::MeshSubpartStorage, materials) == 0x60, "hkpStorageExtendedMeshShape::MeshSubpartStorage::materials offset");
static_assert(offsetof(hkpStorageExtendedMeshShape::MeshSubpartStorage, namedMaterials) == 0x70, "hkpStorageExtendedMeshShape::MeshSubpartStorage::namedMaterials offset");
static_assert(offsetof(hkpStorageExtendedMeshShape::MeshSubpartStorage, materialIndices16) == 0x80, "hkpStorageExtendedMeshShape::MeshSubpartStorage::materialIndices16 offset");
static_assert(sizeof(hkpStorageExtendedMeshShape::MeshSubpartStorage) == 0x90, "hkpStorageExtendedMeshShape::MeshSubpartStorage size");
