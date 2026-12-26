// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpExtendedMeshShape: EXE_RTTI
// hkClass: CRASHLOGGER_PDB(59818@2026.10.24)
// type, materialIndexStridingType, materialStriding, materialIndexBase, materialIndexStriding, numMaterials, materialBase, userData, numTriangleShapes, vertexBase, numVertices, indexBase, vertexStriding, triangleOffset, indexStriding, stridingType, flipAlternateTriangles, extrusion, transform, childShapes, rotation, translation, embeddedTrianglesSubpart, padding: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// aabbHalfExtents, aabbCenter, materialClass, numBitsForSubpartIndex, trianglesSubparts, shapesSubparts, weldingInfo, weldingType, defaultCollisionFilterInfo, cachedNumChildShapes, triangleRadius: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// recalculateAabbExtents, Subpart, TrianglesSubpart, ShapesSubpart, a_radius, a_numBitsForSubpartIndex, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpShape_c56dc0.h"

class hkClass;

// Triangles and shapes that keep their data elsewhere.
class hkpExtendedMeshShape : public hkpShapeCollection
{
public:
    struct Subpart
    {
        Subpart() :
            type(0),
            materialIndexStridingType(1),
            materialStriding(0),
            materialIndexStriding(0),
            numMaterials(1),
            materialBase(nullptr)
        {
            materialIndexBase = nullptr;
        }

        std::int8_t   type;                       // 00
        std::int8_t   materialIndexStridingType;  // 01
        std::uint16_t materialStriding;           // 02
        void*         materialIndexBase;          // 08
        std::uint16_t materialIndexStriding;      // 10
        std::uint16_t numMaterials;               // 12
        void*         materialBase;               // 18
        std::uint64_t userData;                   // 20
    };

    struct TrianglesSubpart : Subpart
    {
        TrianglesSubpart() :
            flipAlternateTriangles(0)
        {
            userData = 0;
            extrusion.setZero();
            transform.translation.setZero();
            transform.rotation = g_vector19ba510;
            transform.scale = hkVector4(1.0f, 1.0f, 1.0f, 1.0f);
        }

        std::int32_t  numTriangleShapes;       // 28
        const void*   vertexBase;              // 30
        std::int32_t  numVertices;             // 38
        const void*   indexBase;               // 40
        std::uint16_t vertexStriding;          // 48
        std::int32_t  triangleOffset;          // 4C
        std::uint16_t indexStriding;           // 50
        std::int8_t   stridingType;            // 52
        std::int8_t   flipAlternateTriangles;  // 53
        hkVector4     extrusion;               // 60
        hkQsTransform transform;               // 70
    };
    static_assert(sizeof(TrianglesSubpart) == 0xA0, "TrianglesSubpart size");

    struct ShapesSubpart : Subpart
    {
        ~ShapesSubpart();  // callee at 0xc56d20

        hkArray<hkReferencedObject*> childShapes;  // 28
        hkVector4                    rotation;     // 40
        hkVector4                    translation;  // 50
    };
    static_assert(sizeof(ShapesSubpart) == 0x60, "ShapesSubpart size");

    hkpExtendedMeshShape(float a_radius, int a_numBitsForSubpartIndex);
    hkpExtendedMeshShape(hkFinishLoadedObjectFlag a_flag);  // callee at 0xc58660
    ~hkpExtendedMeshShape() override;

    void recalculateAabbExtents();  // callee at 0xc58460

    TrianglesSubpart          embeddedTrianglesSubpart;    // 30
    hkVector4                 aabbHalfExtents;             // D0
    hkVector4                 aabbCenter;                  // E0
    const hkClass*            materialClass;               // F0
    std::int32_t              numBitsForSubpartIndex;      // F8
    hkArray<TrianglesSubpart> trianglesSubparts;           // 100
    hkArray<ShapesSubpart>    shapesSubparts;              // 110
    hkArray<std::uint16_t>    weldingInfo;                 // 120
    std::uint8_t              weldingType;                 // 130
    std::int32_t              defaultCollisionFilterInfo;  // 134
    std::int32_t              cachedNumChildShapes;        // 138
    float                     triangleRadius;              // 13C
    std::int32_t              padding;                     // 140
};
static_assert(sizeof(hkpExtendedMeshShape) == 0x150, "hkpExtendedMeshShape size");
