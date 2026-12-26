// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkBaseObject, hkReferencedObject, hkpWorldObject, bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity, bhkRigidBody: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// hkpCollidable, hkpCollidable::shape, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount, hkpWorldObject::world, hkpWorldObject::userData, hkpWorldObject::collidable, bhkRefObject::referencedObject, bhkSerializable::serializable, bhkWorldObject::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject::unk*, bhkWorldObject::GetCollidable, object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_6a30c0.h"

class hkpWorld;

// Partial view: only the first member.
class hkpCollidable
{
public:
    const void* shape;  // 00
};

// Partial view, as are the physics classes below: the virtual functions after the last one shown are left out.
class hkBaseObject
{
public:
    virtual ~hkBaseObject();  // 00
};

class hkReferencedObject : public hkBaseObject
{
public:
    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld*     world;       // 10
    std::uint64_t userData;    // 18
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

class bhkRefObject : public NiObject
{
public:
    hkReferencedObject* referencedObject;  // 10
};
static_assert(sizeof(bhkRefObject) == 0x18, "bhkRefObject size");

class bhkSerializable : public bhkRefObject
{
public:
    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkWorldObject : public bhkSerializable
{
public:
    // The collidable of the object in the physics, or nothing while there is no such object.
    const hkpCollidable* GetCollidable() const
    {
        const hkpWorldObject* const object = static_cast<const hkpWorldObject*>(referencedObject);
        return object ? &object->collidable : nullptr;
    }

    hkpWorld* world;  // 20
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkEntity : public bhkWorldObject
{
};

// A body of the physics. Partial view: its own members are left out.
class bhkRigidBody : public bhkEntity
{
};
