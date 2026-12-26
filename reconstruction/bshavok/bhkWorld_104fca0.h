// Source exposure: mixed (community declarations; the executable's run-time type information; sibling symbol map; CrashLogger PDB names; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// bhkRefObject, bhkSerializable, bhkWorld: EXE_RTTI
// SetReferencedObject, AdjustRefCount, GetWorld1, GetWorld2, referencedObject, serializable, a_object, a_increment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ahkpWorld, userData: CRASHLOGGER_PDB(59818@2026.10.24)
// LockForRead, UnlockForRead: SYMBOLS(tesv-2013-map)
// MoveToWorld, RemoveFromCurrentWorld, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, a_world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCinfo, a_free, a_cinfo, a_created: GUESS(low); as in the merged bshavok/bhkRigidBody.h, like the types of slots 2B to 31
// unk000: GUESS(low)
// hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiObject_eeae90.h"

class bhkWorld;
class hkReferencedObject;
struct bhkCinfo;

// Partial view: only the pointer back to the engine's world is named.
class ahkpWorld
{
public:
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

// The open names are those of the merged bhkRigidBody.h.
class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2();  // 28
    virtual bool MoveToWorld(bhkWorld* a_world);       // 29
    virtual void RemoveFromCurrentWorld();             // 2A
    virtual void Unk_2B(bool a_free);                  // 2B
    virtual std::uint32_t Unk_2C();                    // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);  // 2D
    virtual void Unk_2E(bhkCinfo* a_cinfo) = 0;        // 2E
    virtual bhkCinfo* Unk_2F(bool& a_created) = 0;     // 2F
    virtual void Unk_30();                             // 30
    virtual void Unk_31(bhkCinfo* a_cinfo);            // 31

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// Partial view: its members and the slots it overrides or adds are left out.
class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();    // callee at 0x104fca0
    void UnlockForRead();  // callee at 0x104fcc0
};
