// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpStorageMeshShape: EXE_RTTI
// hkpMeshShape: EXE_RTTI
// vertexBase, vertexStriding, numVertices, indexBase, stridingType, materialIndexStridingType, indexStriding, flipAlternateTriangles, numTriangles, materialIndexBase, materialIndexStriding, materialBase, materialStriding, numMaterials, triangleOffset, scaling, numBitsForSubpartIndex, subparts, weldingInfo, weldingType, radius, pad, storage: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// Subpart, a_other, addSubpart, a_numBitsForSubpartIndex, a_part, a_radius: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpShape_c56dc0.h"

// Triangles that keep their data elsewhere.
class hkpMeshShape : public hkpShapeCollection
{
public:
    struct Subpart
    {
        const void*  vertexBase;                 // 00
        std::int32_t vertexStriding;             // 08
        std::int32_t numVertices;                // 0C
        const void*  indexBase;                  // 10
        std::int8_t  stridingType;               // 18
        std::int8_t  materialIndexStridingType;  // 19
        std::int32_t indexStriding;              // 1C
        std::int32_t flipAlternateTriangles;     // 20
        std::int32_t numTriangles;               // 24
        const void*  materialIndexBase;          // 28
        std::int32_t materialIndexStriding;      // 30
        const void*  materialBase;               // 38
        std::int32_t materialStriding;           // 40
        std::int32_t numMaterials;               // 44
        std::int32_t triangleOffset;             // 48
    };
    static_assert(sizeof(Subpart) == 0x50, "Subpart size");

    hkpMeshShape(float a_radius, int a_numBitsForSubpartIndex);  // callee at 0xc55f10

    hkVector4              scaling;                 // 30
    std::int32_t           numBitsForSubpartIndex;  // 40
    hkArray<Subpart>       subparts;                // 48
    hkArray<std::uint16_t> weldingInfo;             // 58
    std::uint8_t           weldingType;             // 68
    float                  radius;                  // 6C
    std::int32_t           pad[3];                  // 70
};
static_assert(sizeof(hkpMeshShape) == 0x80, "hkpMeshShape size");

// A mesh that keeps its own copy of the data.
class hkpStorageMeshShape : public hkpMeshShape
{
public:
    hkpStorageMeshShape(const hkpMeshShape* a_other);
    ~hkpStorageMeshShape() override;

    void addSubpart(const Subpart& a_part);  // callee at 0xc28730

    hkArray<hkReferencedObject*> storage;  // 80
};
static_assert(sizeof(hkpStorageMeshShape) == 0x90, "hkpStorageMeshShape size");
