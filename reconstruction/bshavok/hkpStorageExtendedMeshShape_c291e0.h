// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpStorageExtendedMeshShape: EXE_RTTI
// vertices, indices8, indices16, indices32, materialIndices, materials, namedMaterials, materialIndices16, meshstorage, shapestorage: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// Material, unk00, unk08, MeshSubpartStorage, ShapeSubpartStorage, a_other, storage, part, addTrianglesSubpart, addShapesSubpart, g_class3271810, a_flag, a_part: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpExtendedMeshShape_c56dc0.h"

extern const hkClass g_class3271810;  // rva: 0x3271810

// An extended mesh that keeps its own copy of the data.
class hkpStorageExtendedMeshShape : public hkpExtendedMeshShape
{
public:
    // One surface material; the loader steps over both kinds of them in 16 bytes.
    struct Material
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    // The data of one triangle subpart.
    struct MeshSubpartStorage : public hkReferencedObject
    {
        MeshSubpartStorage(hkFinishLoadedObjectFlag a_flag);  // callee at 0xc2a520

        hkArray<hkVector4>     vertices;           // 10
        hkArray<std::uint8_t>  indices8;           // 20
        hkArray<std::uint16_t> indices16;          // 30
        hkArray<std::uint32_t> indices32;          // 40
        hkArray<std::uint8_t>  materialIndices;    // 50
        hkArray<Material>      materials;          // 60
        hkArray<Material>      namedMaterials;     // 70
        hkArray<std::uint16_t> materialIndices16;  // 80
    };

    // The data of one shape subpart.
    struct ShapeSubpartStorage : public hkReferencedObject
    {
        ShapeSubpartStorage(hkFinishLoadedObjectFlag a_flag);  // callee at 0xc2a540

        hkArray<std::uint8_t>  materialIndices;    // 10
        hkArray<Material>      materials;          // 20
        hkArray<std::uint16_t> materialIndices16;  // 30
    };

    hkpStorageExtendedMeshShape(const hkpExtendedMeshShape* a_other);
    hkpStorageExtendedMeshShape(hkFinishLoadedObjectFlag a_flag);
    ~hkpStorageExtendedMeshShape() override;

    void addTrianglesSubpart(const TrianglesSubpart& a_part);  // callee at 0xc29540
    void addShapesSubpart(const ShapesSubpart& a_part);        // callee at 0xc29ed0

    hkArray<MeshSubpartStorage*>  meshstorage;   // 150
    hkArray<ShapeSubpartStorage*> shapestorage;  // 160
};
static_assert(sizeof(hkpStorageExtendedMeshShape) == 0x170, "hkpStorageExtendedMeshShape size");
