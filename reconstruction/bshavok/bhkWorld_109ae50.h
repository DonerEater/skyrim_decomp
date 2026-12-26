// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map; sibling sources; merged units; the image's run-time type information; the pinned image listing).
// Code origin: declarations and one-line accessors; the lock guard follows the sources named under Adapted bodies; the base classes are those of the image's run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock, from the merged bshavok/bhkRigidBody.h; the argument of the WorldLock constructor as in the merged bshavok/BhkCharRigidBodyController_109b570.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_b_f4.cpp:53 (a guard of the same form)
// hkpWorld, hkpWorldObject, hkpEntity, hkpRigidBody, hkpMotion, hkpKeyframedRigidMotion, hkpMaxSizeMotion, bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity, bhkRigidBody, bhkWorld: STANDIN EXE_RTTI; partial views with their full base lists
// ahkpWorld: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, its base from the image's run-time type information
// ahkpWorld::userData, ahkpWorld::sub_140A7CAF0: CRASHLOGGER_PDB(59818@2026.10.24)
// GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, referencedObject, world, motion, transform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpLinkedCollidable, hkpTypedBroadPhaseHandle, broadPhaseHandle, collisionFilterInfo, shape, shapeKey, parent, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, type, objectQualityType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the collidable is shown up to its filter
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// WorldLock, WorldLock::world, ::mode, WorldLockMode, kRead, kWrite, kReleased, a_mode, a_owner, owner, GetBhkWorld, hkpRigidBody::GetWorld, ahkpWorld::Functionb5b240, hkpMotion::Functionb4f5a0, a_time, a_out, body: GUESS(low)
// ahkpWorld::unk010, hkpWorldObject::unk018, hkpEntity::unk050, hkpMotion::unk10, bhkSerializable::unk18, bhkWorldObject::unk20, Slot25, Slot26: GUESS(low)
// collidable, a_world, id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_aa26b0.h"
#include "gamebryo/nimain/NiAVObject_675110.h"
#include "leaves/VectorTransforms.h"

class ahkpWorld;
class bhkWorld;

class hkpWorld : public hkReferencedObject
{
};

// The physics library's world with the link to its engine wrapper.
class ahkpWorld : public hkpWorld
{
public:
    bool  Functionb5b240() const;    // callee at 0xb5b240
    float sub_140A7CAF0() const;    // callee at 0xb5b3b0

    std::uint8_t unk010[0x420];  // 010
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "userData offset");

// How a body moves.
class hkpMotion : public hkReferencedObject
{
public:
    // guess: works out where the body is at the given time.
    void Functionb4f5a0(float a_time, TransformData::Frame& a_out) const;  // callee at 0xb4f5a0

    std::uint64_t        unk10[2];   // 10
    TransformData::Frame transform;  // 20
};

// The motion of a body that is moved by hand.
class hkpKeyframedRigidMotion : public hkpMotion
{
};

// The motion a body stores in place, whatever kind it is.
class hkpMaxSizeMotion : public hkpKeyframedRigidMotion
{
};

struct hkpTypedBroadPhaseHandle
{
    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};

struct hkpLinkedCollidable
{
    const void*              shape;                // 00
    std::uint32_t            shapeKey;             // 08
    const void*              motion;               // 10
    const void*              parent;               // 18
    std::int8_t              ownerOffset;          // 20
    std::uint8_t             forceCollideOntoPpu;  // 21
    std::uint16_t            shapeSizeOnSpu;       // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;     // 24
};

class hkpWorldObject : public hkReferencedObject
{
public:
    ahkpWorld*          world;       // 10
    std::uint64_t       unk018;      // 18
    hkpLinkedCollidable collidable;  // 20
};
static_assert(sizeof(hkpWorldObject) == 0x50, "hkpWorldObject up to the filter");

class hkpEntity : public hkpWorldObject
{
public:
    std::uint8_t     unk050[0x100];  // 050
    hkpMaxSizeMotion motion;         // 150
};
static_assert(offsetof(hkpEntity, motion) == 0x150, "motion offset");

// A body of the physics library.
class hkpRigidBody : public hkpEntity
{
public:
    // The world the body is in, or null.
    ahkpWorld* GetWorld() const { return world; }
};

class bhkRefObject : public NiObject
{
public:
    virtual void Slot25(); virtual void Slot26();

    hkReferencedObject* referencedObject;  // 10
};

// A serializable physics object.
class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();              // 27
    virtual ahkpWorld* GetWorld2();              // 28
    virtual bool MoveToWorld(bhkWorld* a_world);  // 29
    virtual void RemoveFromCurrentWorld();       // 2A

    // The engine wrapper of the world the object is in, or null.
    bhkWorld* GetBhkWorld()
    {
        ahkpWorld* world = GetWorld1();
        return world ? world->userData : nullptr;
    }

    std::uint64_t unk18;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkWorldObject : public bhkSerializable
{
public:
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkEntity : public bhkWorldObject
{
};

class bhkRigidBody : public bhkEntity
{
};

// The engine's physics world.
class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a physics world's lock for the length of a scope; without a world nothing is locked.
class WorldLock
{
public:
    WorldLock(bhkWorld* a_owner, WorldLockMode a_mode) : mode(a_mode)
    {
        if (a_owner) {
            world = a_owner->GetWorld2();
            if (world) {
                bhkWorld* owner = world->userData;
                if (mode == WorldLockMode::kRead) {
                    if (owner) {
                        owner->LockForRead();
                    }
                } else {
                    if (owner) {
                        owner->LockForWrite();
                    }
                }
            }
        } else {
            world = nullptr;
        }
    }

    // Gives the lock back and leaves the guard released. The class has this destructor on its own at 0x1b3060, compared in
    // unmapped/support/Obj1b3060.cpp; the merged bshavok/bhkRigidBody.h has the same body.
    ~WorldLock()
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
