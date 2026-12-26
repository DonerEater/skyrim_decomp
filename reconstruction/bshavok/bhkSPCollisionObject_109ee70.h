// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code; names from a sibling symbol file through bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSimpleShapePhantom: EXE_RTTI
// NiMatrix3, NiTransform, NiUpdateData, NiAVObject, NiCollisionObject, a_object, Update, a_data, Unk_27, Unk_28, Unk_29, sceneObject, bhkNiCollisionObject, Unk_2A, bhkPCollisionObject, bhkSPCollisionObject, entry, time, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RecalculateWorldTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// SetSceneObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// sub_140DE09A0: CRASHLOGGER_PDB(59818@2026.10.24); a placeholder name there
// a_transform: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
// bhkSimpleShapePhantom: the merged bhkSimpleShapePhantom_1087940.h has the classes between it and bhkWorldObject; its headers cannot be used beside bhkRigidBody.h
#pragma once

#include "bshavok/bhkRigidBody.h"
#include "gamebryo/nimain/NiQuatTransform.h"

struct NiMatrix3
{
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiUpdateData
{
public:
    float         time;   // 0
    std::uint32_t flags;  // 4
};

// The part of a scene object its collision object uses.
class NiAVObject : public NiObject
{
public:
    void RecalculateWorldTransform();  // callee at 0xeec1a0

    std::uint8_t unk10[0x6C];  // 10
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject world offset");

class NiCollisionObject : public NiObject
{
public:
    virtual void SetSceneObject(NiAVObject* a_object);     // 25
    virtual void Update(const NiUpdateData& a_data);       // 26
    virtual void Unk_27();                                 // 27
    virtual void Unk_28();                                 // 28
    virtual void Unk_29();                                 // 29

    NiAVObject* sceneObject;  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C

    std::uint16_t             flags;  // 18
    NiPointer<bhkWorldObject> body;   // 20
};
static_assert(sizeof(bhkNiCollisionObject) == 0x28, "bhkNiCollisionObject size");

// The game's wrapper of a phantom with one shape.
// The classes between this one and bhkWorldObject are left out.
class bhkSimpleShapePhantom : public bhkWorldObject
{
public:
    void sub_140DE09A0(const hkTransform* a_transform);  // callee at 0x10873f0
};

// A collision object whose body is a phantom.
class bhkPCollisionObject : public bhkNiCollisionObject
{
public:
    void Unk_2C() override;  // 2C
};

// A phantom collision object whose phantom has a shape.
class bhkSPCollisionObject : public bhkPCollisionObject
{
public:
    void Unk_2C() override;  // 2C, compared: 0x109ee70
};
