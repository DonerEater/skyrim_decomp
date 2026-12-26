// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape: EXE_RTTI
// bitsPerIndex, bitsPerWIndex, wIndexMask, indexMask, radius, weldingType, materialType, materials, materials16, materials8, transforms, bigVertices, bigTriangles, chunks, convexPieces, error, bounds, defaultCollisionFilterInfo, meshMaterials, namedMaterials: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// materialStriding: GUESS(medium); CommonLibSSE-NG has two 16-bit members here, the stride and the number of materials, but the constructor sets all four bytes at one time
// a_bitsPerIndex, a_radius, kDefaultWelding, kDefaultStriding, unk120: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpShape_c56dc0.h"

// Triangles in chunks, with vertices of 16 bits relative to their chunk.
class hkpCompressedMeshShape : public hkpShapeCollection
{
public:
    enum
    {
        kDefaultWelding = 6,
        kDefaultStriding = 4
    };

    hkpCompressedMeshShape(std::int32_t a_bitsPerIndex, float a_radius);
    ~hkpCompressedMeshShape() override;

    std::int32_t   bitsPerIndex;                // 30
    std::int32_t   bitsPerWIndex;               // 34
    std::int32_t   wIndexMask;                  // 38
    std::int32_t   indexMask;                   // 3C
    float          radius;                      // 40
    std::uint8_t   weldingType;                 // 44
    std::uint8_t   materialType;                // 45
    hkArray<void*> materials;                   // 48
    hkArray<void*> materials16;                 // 58
    hkArray<void*> materials8;                  // 68
    hkArray<void*> transforms;                  // 78
    hkArray<void*> bigVertices;                 // 88
    hkArray<void*> bigTriangles;                // 98
    hkArray<void*> chunks;                      // A8
    hkArray<void*> convexPieces;                // B8
    float          error;                       // C8
    hkAabb         bounds;                      // D0
    std::uint32_t  defaultCollisionFilterInfo;  // F0
    void*          meshMaterials;               // F8
    std::int32_t   materialStriding;            // 100
    hkArray<void*> namedMaterials;              // 108
    hkVector4      unk120;                      // 120
};
static_assert(sizeof(hkpCompressedMeshShape) == 0x130, "hkpCompressedMeshShape size");
