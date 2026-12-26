// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers; sibling symbol map; through the merged units named below, CrashLogger PDB names).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors of bhkSerializable, bhkShape, bhkSphereRepShape and bhkConvexShape and BuildShapeWrapper from the merged bshavok/bhkBoxShape_2f7b70.h and bshavok/bhkRigidBody.h; bhkSphereShape::bhkSphereShape follows the box constructor of bshavok/bhkBoxShape_2f7b70.cpp; bhkSphereShape::GetRadius follows bhkConvexShape::GetRadius of bshavok/bhkCharacterController.h
// bhkRefObject, bhkSerializable, bhkShape, bhkSphereRepShape, bhkConvexShape, bhkSphereShape: EXE_RTTI STANDIN; one view for all units, on the scene-object classes of gamebryo/nimain/NiObject_150ed00.h
// SetReferencedObject, AdjustRefCount, referencedObject, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, bhkWorld, hkpWorld, ahkpWorld, hkpConvexShape, hkpConvexShape::radius, a_object, a_increment, a_world, a_stream, Unk_2B, Unk_31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRadius, hkConvexShapeCinfo, fDefaultRadiusSC: SYMBOLS(tesv-2013-map); as in the merged unit bshavok/bhkCharacterController.h
// bhkCinfo, bhkSphereShapeCinfo, bhkSphereShapeCinfo::radius, bhkSerializable::cinfo, objectCount, BuildShapeWrapper, a_wrapper, a_cinfo, a_created, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30: GUESS(low); the names of the merged units bshavok/bhkBoxShape_2f7b70.h and bshavok/bhkRigidBody.h
// kHavokScale, havokRadius, convex, a_radius, a_arg2, a_free, a_size, unk*: GUESS(low)
// hkReferencedObject, MemoryManager, NiObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiObject_150ed00.h"
#include "hkReferencedObject_aa26b0.h"

class ahkpWorld;
class bhkWorld;
class hkpWorld;

// Havok units in one game unit.
constexpr float kHavokScale = 0.0142875f;

// The values a Havok object is built from.
struct bhkCinfo
{
};

// The values a sphere shape is built from.
struct bhkSphereShapeCinfo : bhkCinfo
{
    // Takes the radius in Havok units.
    explicit bhkSphereShapeCinfo(float a_radius) : unk00(0), radius(a_radius) {}

    std::uint32_t unk00;   // 00
    float         radius;  // 04
};

// What a convex shape is built from.
struct hkConvexShapeCinfo
{
    static float fDefaultRadiusSC;  // data at 0x33378e4
};

// Partial view of a Havok shape with a rounded surface: the shape classes between these two are left out.
class hkpConvexShape : public hkReferencedObject
{
public:
    std::uint64_t unk10[2];  // 10
    float         radius;    // 20
};
static_assert(offsetof(hkpConvexShape, radius) == 0x20, "hkpConvexShape::radius offset");

// The game's holder of a Havok object.
class bhkRefObject : public NiObject
{
public:
    bhkRefObject();  // callee at 0x1082510

    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

// A holder that can be saved with the values its object is built from.
class bhkSerializable : public bhkRefObject
{
public:
    bhkSerializable() : cinfo(nullptr) {}

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0 for 0x7ff6a0; ConeProjectile_7e1e60.h has the body, because 0x7e1e60 asks the memory manager itself

    virtual hkpWorld* GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2() const;  // 28
    virtual bool MoveToWorld(bhkWorld* a_world);  // 29
    virtual void RemoveFromCurrentWorld();  // 2A
    virtual void Unk_2B(bool a_free);  // 2B
    virtual std::uint32_t Unk_2C();  // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);  // 2D
    virtual void Unk_2E(bhkCinfo* a_cinfo) = 0;  // 2E, builds the Havok object
    virtual bhkCinfo* Unk_2F(bool& a_created) = 0;  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31(bhkCinfo* a_cinfo);  // 31

    bhkCinfo* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The base of the shape holders.
class bhkShape : public bhkSerializable
{
public:
    // Counts the new shape.
    bhkShape() : unk20(0) { ++objectCount; }

    static std::uint32_t objectCount;

    std::uint32_t unk20;  // 20
};
static_assert(sizeof(bhkShape) == 0x28, "bhkShape size");

// Builds the Havok object of a holder from the values.
inline void BuildShapeWrapper(bhkSerializable* a_wrapper, bhkCinfo& a_cinfo)
{
    a_wrapper->Unk_2E(&a_cinfo);
}

// A shape that can be described by spheres.
class bhkSphereRepShape : public bhkShape
{
public:
    // Counts the new shape.
    bhkSphereRepShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

// A convex shape.
class bhkConvexShape : public bhkSphereRepShape
{
public:
    // Counts the new shape.
    bhkConvexShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

// A sphere.
class bhkSphereShape : public bhkConvexShape
{
public:
    // Builds a sphere with a radius given in game units.
    explicit bhkSphereShape(float a_radius)
    {
        ++objectCount;
        const float         havokRadius = a_radius * kHavokScale;
        bhkSphereShapeCinfo cinfo(havokRadius);
        BuildShapeWrapper(this, cinfo);
    }
    bhkSphereShape(float a_radius, bool a_arg2);  // callee at 0x804730

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    // The radius of the Havok shape, or the default one when there is no Havok shape.
    float GetRadius() const
    {
        const hkpConvexShape* const convex = static_cast<const hkpConvexShape*>(referencedObject);
        return convex ? convex->radius : hkConvexShapeCinfo::fDefaultRadiusSC;
    }

    static std::uint32_t objectCount;
};
static_assert(sizeof(bhkSphereShape) == 0x28, "bhkSphereShape size");
