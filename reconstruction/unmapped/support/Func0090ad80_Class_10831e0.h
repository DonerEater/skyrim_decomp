// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information; the sibling decompilation named in the .cpp).
// Code origin: adapted from the sibling decompilation named in the .cpp; the class declarations are original, from the pinned image listing and its virtual tables.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity: EXE_RTTI
// SetReferencedObject, AdjustRefCount, referencedObject, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity, hkpPhantom, bhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ahkpWorld, userData: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveEntity, RemovePhantom, GetUserData, unk000: GUESS(low)
// NiObject, hkReferencedObject: from gamebryo/nimain/NiObject.h and bshavok/hkReferencedObject.h, labelled there
// Func0090ad80_Class: GUESS(low); the unit's name
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObject.h"
#include "../../gamebryo/nimain/NiObject.h"

// Partial views: only their base is needed here.
class hkpEntity : public hkReferencedObject
{
};

class hkpPhantom : public hkReferencedObject
{
};

// A partial view: the engine's world, reached through ahkpWorld::userData.
class bhkWorld
{
public:
    // Take an object out of the Havok world, now or at the end of the running step.
    bool RemoveEntity(hkpEntity* a_entity);     // callee at 0x104a570
    bool RemovePhantom(hkpPhantom* a_phantom);  // callee at 0x104a6e0
};

// A partial view of the Havok world: only the pointer back to the engine's world is named.
class ahkpWorld
{
public:
    bhkWorld* GetUserData() const { return userData; }

    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();                     // 27
    virtual ahkpWorld* GetWorld2() const;               // 28
    virtual bool       MoveToWorld(bhkWorld* a_world);  // 29
    virtual bool       RemoveFromCurrentWorld();        // 2A
};

class bhkWorldObject : public bhkSerializable
{
};

class bhkEntity : public bhkWorldObject
{
public:
    bool RemoveFromCurrentWorld() override;  // 2A, compared: 0x10831e0
};

// Names the unit; the function is a member of bhkEntity above.
struct Func0090ad80_Class
{
};
