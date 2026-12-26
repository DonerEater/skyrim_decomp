// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: declarations only, except the constructor of NiUpdateData, which is written from the pinned image listing; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c11dc0.cpp:155 (names only; CC0-1.0)
// NiObject, NiObjectNET, NiAVObject, NiNode, NiCollisionObject: EXE_RTTI
// NiRTTI, NiObject::GetRTTI, NiObject::AsNode, NiObject::CreateClone, a_cloning, NiCloningProcess, NiObjectNET::name, controllers, extra, extraDataSize, maxSize, NiTimeController, NiExtraData, parent, parentIndex, unk03C, collisionObject, sceneObject, local, world, previousWorld, NiBound, center, radius, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, unk108, flags02, unk10A, NiNode::AttachChild, NiNode::DetachChild2, a_child, a_firstAvail, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/N/NiObject.h, RE/N/NiObjectNET.h, RE/N/NiAVObject.h and RE/N/NiNode.h
// NiTObjectArray, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one class with the members of the community NiTArray
// NiUpdateData, NiUpdateData::time, NiUpdateData::flags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header gamebryo/nimain/NiAVObject.h
// NiAVObject::UpdateObjectUpwards, NiAVObject::FindCollisionObjectRecursive, NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::SetCollisionLayerAndGroup, COL_LAYER, a_collisionLayer, a_group, a_data, a_arg2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kCharController, kBipedNoCC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::CopyMembers, pkDest, kCloning: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiObject::GetOrCreateClone: GUESS(low); as in the merged gamebryo/nimain/NiObject_edc970.h
// TESObjectREFR, bhkCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// NiAVObject::Function104cc30, unk2C, Unk_04 to Unk_3D, a_object, a_arg1: GUESS(low)
// NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; NiPoint3, NiTransform: from gamebryo/nimain/NiPoint3_8fcd50.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; BSFixedString: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "gamebryo/nimain/NiPointer_f54030.h"

class NiAVObject;
class NiCloningProcess;
class NiExtraData;
class NiNode;
class NiRTTI;
class NiTimeController;
class TESObjectREFR;
class bhkCollisionObject;

enum class COL_LAYER
{
    kCharController = 30,
    kBipedNoCC = 33
};

struct NiUpdateData
{
    // Starts at time zero without flags.
    NiUpdateData() : time(0.0f), flags(0) {}

    float         time;   // 00
    std::uint32_t flags;  // 04
};

class NiObject : public NiRefObject
{
public:
    NiObject();  // callee at 0xedcbc0
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09();
    virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F();
    virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15();
    virtual void Unk_16();
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D();
    virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23();
    virtual void Unk_24();

    void      CopyMembers(NiObject* pkDest, NiCloningProcess& kCloning);  // callee at 0xedc750
    NiObject* GetOrCreateClone(NiCloningProcess& kCloning);              // callee at 0xedc970
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// An object with a name.
class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18, held by a counted pointer
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiCollisionObject : public NiObject
{
public:
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29();

    NiAVObject* sceneObject;  // 10
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// An object with a place in the scene.
class NiAVObject : public NiObjectNET
{
public:
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34();

    void UpdateObjectUpwards(NiUpdateData& a_data);                               // callee at 0xee0930
    static bhkCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_object);  // callee at 0x1052030
    static bool MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject* a_object, bool a_arg1, bool a_arg2);  // callee at 0x104ca70
    bool Function104cc30(bool a_arg1, bool a_arg2);                               // callee at 0x104cc30
    void SetCollisionLayerAndGroup(COL_LAYER a_collisionLayer, std::uint32_t a_group);  // callee at 0x10532a0

    NiNode*                      parent;                   // 030
    std::uint32_t                parentIndex;              // 038
    std::uint32_t                unk03C;                   // 03C
    NiPointer<NiCollisionObject> collisionObject;          // 040
    NiTransform                  local;                    // 048
    NiTransform                  world;                    // 07C
    NiTransform                  previousWorld;            // 0B0
    NiBound                      worldBound;               // 0E4
    std::uint32_t                flags;                    // 0F4
    TESObjectREFR*               userData;                 // 0F8
    float                        fadeAmount;               // 100
    std::uint32_t                lastUpdatedFrameCounter;  // 104
    std::uint8_t                 unk108;                   // 108
    std::uint8_t                 flags02;                  // 109
    std::uint16_t                unk10A;                   // 10A
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An engine array of objects; _freeIdx is one past the last place in use.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// An object with others below it.
class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35
    virtual void Unk_36(); virtual void Unk_37();
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D();

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
