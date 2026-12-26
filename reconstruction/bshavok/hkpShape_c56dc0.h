// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names, also through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction written from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpShapeType, userData, type, hkpShapeContainer, hkpShapeCollection, CollectionType, kList, kExtendedMesh, disableWelding, collectionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the enumerators are only those used here
// kConvexVertices, kExtendedMeshShape, kTriangleShape, kCompressedMeshShape, kCompressedMesh, kListShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there the names of the shape types have no "Shape" at the end
// hkpSphereRepShape, hkpConvexShape, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_radius: GUESS(low)
// a_type, a_collectionType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

enum hkpShapeType : std::uint32_t
{
    kTriangleShape = 3,
    kConvexVertices = 6,
    kListShape = 9,
    kExtendedMeshShape = 14,
    kCompressedMeshShape = 16
};

class hkpShape : public hkReferencedObject
{
public:
    hkpShape(hkpShapeType a_type) :
        userData(0),
        type(a_type)
    {}

    std::uint64_t userData;  // 10
    hkpShapeType  type;      // 18
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer() {}
};

// A shape that is made of other shapes.
class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    enum class CollectionType : std::int32_t
    {
        kList = 0,
        kExtendedMesh = 1,
        kCompressedMesh = 6
    };

    hkpShapeCollection(hkpShapeType a_type, CollectionType a_collectionType);  // callee at 0xb49230

    hkBool       disableWelding;  // 28
    std::uint8_t collectionType;  // 29, a CollectionType
};
static_assert(sizeof(hkpShapeCollection) == 0x30, "hkpShapeCollection size");

class hkpSphereRepShape : public hkpShape
{
public:
    hkpSphereRepShape(hkpShapeType a_type) : hkpShape(a_type) {}
};

// A convex shape with a rounded surface.
class hkpConvexShape : public hkpSphereRepShape
{
public:
    hkpConvexShape(hkpShapeType a_type, float a_radius) :
        hkpSphereRepShape(a_type),
        radius(a_radius)
    {}

    float radius;  // 20
};
static_assert(sizeof(hkpConvexShape) == 0x28, "hkpConvexShape size");
