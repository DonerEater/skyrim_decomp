// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map; the image's run-time type information; sibling sources; the pinned image listing; the sources the included header names).
// Code origin: declarations, except the small helpers, which follow the merged bshavok/bhkRigidBody.h; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// Adapted bodies: WorldLock, bhkWorldObject::GetHavokBody, bhkWorldObject::GetCollidable, bhkWorldObject::GetCollisionFilter and bhkWorldObject::SetCollisionFilter from the merged bshavok/bhkRigidBody.h; the CFilter members from the cited sibling file (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The merged bshavok/bhkRigidBody.h has the world as a class without its base and its virtual functions, which the functions that include this header call.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d76e30.cpp:1459
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14022bfd0.cpp:96 resembles CFilter::GetLayer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_3_o2.cpp:310 resembles CFilter::GetSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/C/CFilter.cpp:26 (CFilter::GetSystemGroup); found by the origin check after drafting, not opened, nothing was adapted from it
// bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity, bhkRigidBody, bhkWorld, bhkNiCollisionObject, bhkCollisionObject: EXE_RTTI; partial views, bhkCollisionObject with its base only named here
// hkpWorld, ahkpWorld, hkpWorldObject, hkpWorldObject::world, hkpWorldObject::userData, hkpWorldObject::collidable, hkpEntity, hkpRigidBody, hkpCollidable, hkpTypedBroadPhaseHandle, broadPhaseHandle, collisionFilterInfo, bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, referencedObject, bhkSerializable::GetWorld1, bhkNiCollisionObject::flags, bhkNiCollisionObject::body, bhkCollisionObject::GetRigidBody, a_increment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CFilter, CFilter::filter, ahkpWorld::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// CFilter::GetLayer, CFilter::GetSystemGroup, CFilter::SetNoCollideWithCharController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bhkWorld::LockForRead, bhkWorld::UnlockForRead, bhkWorld::LockForWrite, bhkWorld::UnlockForWrite: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkRigidBody.h
// WorldLock, WorldLockMode, kRead, kWrite, WorldLock::world, mode, owner, a_mode: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// bhkSerializable::serializable, bhkWorld::unk0020: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorldObject::GetCollidableRW, bhkWorldObject::UpdateCollisionFilter, bhkWorldObject::SetCollisionFilter, bhkWorldObject::GetHavokBody, bhkWorldObject::GetCollidable, bhkWorldObject::GetCollisionFilter, bhkWorld::Function104df50: GUESS(low); the names the merged units for these addresses use
// bhkWorld::Function104df60: GUESS(low); the name in the merged bsmain/Main.cpp; the merged unit for this address and CrashLogger have bhkWorld::sub_140DA94F0
// Function1048140, a_key: GUESS(low); as in the merged unit bshavok/FreeFunction_1048140.h
// bhkWorld::lockCount, havokBody, a_world, a_object, a_filter, a_flag, a_arg1 to a_arg5, unk000 to unk1C, Unk_28 to Unk_3C: GUESS(low)
// NiObject, NiCollisionObject: from gamebryo/nimain/NiAVObject_8fcd50.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_8fcd50.h"

class bhkWorld;
class hkReferencedObject;

// A collision filter word: the low seven bits are the layer, the high sixteen the group.
struct CFilter
{
    CFilter() {}
    explicit CFilter(std::uint32_t a_filter) : filter(a_filter) {}

    // The collision layer.
    COL_LAYER GetLayer() const { return static_cast<COL_LAYER>(filter & 0x7F); }
    // The group whose members do not collide with each other.
    std::uint32_t GetSystemGroup() const { return filter >> 16; }
    // Marks the owner as not colliding with character controllers.
    void SetNoCollideWithCharController() { filter |= 1 << 15; }

    std::uint32_t filter;  // 0
};
static_assert(sizeof(CFilter) == 0x4, "CFilter size");

// The physics library's world, and the engine's own kind of it, which points back to the engine's world.
// Partial view: the base class hkReferencedObject is left out.
class hkpWorld
{
public:
    std::uint64_t unk000[134];  // 000
};

class ahkpWorld : public hkpWorld
{
public:
    bhkWorld* userData;  // 430
};
static_assert(sizeof(ahkpWorld) == 0x438, "ahkpWorld view ends behind its user data");

struct hkpTypedBroadPhaseHandle
{
    std::uint32_t unk00[2];             // 0
    std::uint32_t collisionFilterInfo;  // 8
};

class hkpCollidable
{
public:
    std::uint32_t            unk00[9];          // 00
    hkpTypedBroadPhaseHandle broadPhaseHandle;  // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");

// An object of the physics library that is in a world.
// Partial view: the base class hkReferencedObject is left out.
class hkpWorldObject
{
public:
    std::uint64_t unk00[2];    // 00
    hkpWorld*     world;       // 10
    std::uint64_t userData;    // 18
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

// The scene object a physics object belongs to.
NiAVObject* Function1048140(const hkpWorldObject* a_object, std::uint32_t a_key);  // callee at 0x1048140

class hkpEntity : public hkpWorldObject
{
};

class hkpRigidBody : public hkpEntity
{
};

// The engine's wrapper of an object of the physics library.
class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkpWorldObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();  // 27
    virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F() = 0;  // 2F
    virtual void Unk_30(); virtual void Unk_31();

    bhkSerializable* serializable;  // 18
};
static_assert(offsetof(bhkSerializable, serializable) == 0x18, "bhkSerializable::serializable offset");

class bhkWorldObject : public bhkSerializable
{
public:
    virtual void Unk_32();  // 32

    hkpCollidable* GetCollidableRW();        // callee at 0x1047b20
    void           UpdateCollisionFilter();  // callee at 0x1047ba0

    // The object of the physics library this one wraps, or null.
    hkpWorldObject* GetHavokBody() const { return referencedObject; }

    // The object's collision data, or null without an object.
    const hkpCollidable* GetCollidable() const
    {
        const hkpWorldObject* const havokBody = GetHavokBody();
        return havokBody ? &havokBody->collidable : nullptr;
    }

    // The collision filter of the object, or an empty one. The body is the one this class has in the merged bshavok/bhkRigidBody.h.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* const collidable = GetCollidable();
        CFilter                    filter(0);
        if (GetHavokBody() && collidable) {
            filter.filter = collidable->broadPhaseHandle.collisionFilterInfo;
        }
        return filter;
    }

    // Writes the filter to the object and lets its world re-check the collisions.
    void SetCollisionFilter(CFilter a_filter)
    {
        hkpCollidable* const collidable = GetCollidableRW();
        if (collidable) {
            collidable->broadPhaseHandle.collisionFilterInfo = a_filter.filter;
        }
        UpdateCollisionFilter();
    }
};

class bhkEntity : public bhkWorldObject
{
};

class bhkRigidBody : public bhkEntity
{
public:
    void Unk_2F() override;  // 2F
    virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37(); virtual void Unk_38();
    virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C();
};

// Ties an object of the scene to one of the physics.
class bhkNiCollisionObject : public NiCollisionObject
{
public:
    std::uint32_t             flags;  // 18
    std::uint32_t             unk1C;  // 1C
    NiPointer<bhkWorldObject> body;   // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

// The engine's physics world.
class bhkWorld : public bhkSerializable
{
public:
    virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34();
    virtual void Unk_35(NiAVObject* a_arg1, bool a_arg2, bool a_arg3, std::uint32_t a_arg4, bool a_arg5);  // 35
    virtual void Unk_36();

    void LockForRead();                 // callee at 0x104fca0
    void UnlockForRead();               // callee at 0x104fcc0
    void LockForWrite();                // callee at 0x104fce0
    void UnlockForWrite();              // callee at 0x104fd00
    void Function104df50();             // callee at 0x104df50, guess: raises the lock count
    void Function104df60(bool a_flag);  // callee at 0x104df60, guess: lowers the lock count

    std::uint64_t unk0020[6360];  // 0020
    std::uint32_t lockCount;      // C6E0
};
static_assert(offsetof(bhkWorld, lockCount) == 0xC6E0, "bhkWorld::lockCount offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1
};

// Holds a world's lock for the length of a scope; a null world is not locked. Its destructor has its own body at 0x1b3060.
class WorldLock
{
public:
    WorldLock(ahkpWorld* a_world, WorldLockMode a_mode) : world(a_world), mode(a_mode)
    {
        if (world) {
            bhkWorld* const owner = world->userData;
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
    }

    // Gives the lock back.
    ~WorldLock()
    {
        if (world) {
            bhkWorld* const owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
        }
    }

    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
