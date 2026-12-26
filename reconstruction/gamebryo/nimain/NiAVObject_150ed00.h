// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations as labelled below; HasFlag is adapted from the cited sibling body, NiNode::operator new comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: NiAVObject::HasFlag from the cited file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_2_o2.cpp:802
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:32 resembles NiNode::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiObjectNET, NiAVObject, NiNode, BSFadeNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one view for all units of scene objects, the overrides of the classes and the slots a fade node adds are left out
// NiExtraData: EXE_RTTI
// NiPointer, NiTimeController, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, PerformOpFunc, NiAlphaProperty, NiCullingProcess, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateControllers, PerformOp, AttachProperty, SetMaterialNeedsUpdate, SetDefaultMaterialNeedsUpdateFlag, GetObjectByName, SetSelectiveUpdateFlags, UpdateDownwardPass, UpdateSelectedDownwardPass, UpdateRigidDownwardPass, UpdateWorldBound, UpdateWorldData, UpdateTransformAndBounds, PreAttachUpdate, PostAttachUpdate, OnVisible, Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttachChild, InsertChildAt, DetachChild1, DetachChild2, DetachChildAt1, DetachChildAt2, SetAt1, SetAt2, UpdateUpwardPass, a_child, a_firstAvail, a_idx, a_childOut, a_arrBufLen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_data, a_func, a_property, a_needsUpdate, a_name, a_selectiveUpdate, a_selectiveUpdateTransforms, a_rigid, a_arg2, a_flag, a_parent, a_process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// name, controllers, extra, extraDataSize, parent, parentIndex, unk03C, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, unk108, flags02, unk10A, kHidden, children, unk128, unk12C, currentFade: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Flag, kNotVisible: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiNode::NiNode, VisitCollisionObjectTree, object, callback, CountRigidBodies, GetRigidBodyAtIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// HasFlag, CompactChildArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject::Update is UpdateObjectUpwards in the merged NiAVObject.h, the CrashLogger name
// hkpRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that GetRigidBodyAtIndex gives one is read from the pinned image listing: it returns what a holder object keeps at 0x10, and Projectile::FinishLoadGame counts a use of it as one of a Havok object. The merged BSFadeNode_223e90.h writes bhkRigidBody, the holder
// CollisionVisitorData, VisitCallback, a_visitorData: GUESS(low); the names of the merged unit gamebryo/nimain/NiAVObject_104d720.h
// a_size, a_index: GUESS(low)
// BSFixedString, MemoryManager, NiBound, NiObject, NiTObjectArray, NiTransform: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"
#include "NiObject_150ed00.h"
#include "NiTArray_150ed00.h"
#include "NiTransform_73c5c0.h"

class NiAlphaProperty;
class NiCullingProcess;
class NiExtraData;
class NiTimeController;
class PerformOpFunc;
class TESObjectREFR;
class bhkWorldObject;
class hkpRigidBody;
struct CollisionVisitorData;

using VisitCallback = void (*)(bhkWorldObject*, CollisionVisitorData*);

template <class T>
class NiPointer;

// What an update of the scene is told.
struct NiUpdateData
{
    float         time;   // 0
    std::uint32_t flags;  // 4
};

// An object with a name, controllers and extra data.
class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// An object with a place in the scene.
class NiAVObject : public NiObjectNET
{
public:
    enum Flag : std::uint32_t
    {
        kHidden = 1 << 0,
        kNotVisible = 1 << 20
    };

    virtual void UpdateControllers(NiUpdateData& a_data);  // 25
    virtual void PerformOp(PerformOpFunc& a_func);  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();  // 33
    virtual void OnVisible(NiCullingProcess& a_process);  // 34

    // Tells whether the flag is set.
    bool HasFlag(Flag a_flag) const { return (flags & a_flag) != 0; }

    void Update(NiUpdateData& a_data);  // callee at 0xee0930

    static void VisitCollisionObjectTree(NiAVObject* object, CollisionVisitorData* a_visitorData, VisitCallback callback);  // callee at 0x104d720

    NiNode*        parent;                   // 030
    std::uint32_t  parentIndex;              // 038
    std::uint32_t  unk03C;                   // 03C
    void*          collisionObject;          // 040
    NiTransform    local;                    // 048
    NiTransform    world;                    // 07C
    NiTransform    previousWorld;            // 0B0
    NiBound        worldBound;               // 0E4
    std::uint32_t  flags;                    // 0F4
    TESObjectREFR* userData;                 // 0F8
    float          fadeAmount;               // 100
    std::uint32_t  lastUpdatedFrameCounter;  // 104
    std::uint8_t   unk108;                   // 108
    std::uint8_t   flags02;                  // 109
    std::uint16_t  unk10A;                   // 10A
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object with children.
class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint16_t a_arrBufLen);  // callee at 0xee1940
    ~NiNode() override;                          // 00

    // Nodes live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35
    virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39
    virtual void DetachChildAt2(std::uint32_t a_idx);  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);  // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);  // 3D

    void CompactChildArray();  // callee at 0x21fc10

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// A node that fades with its distance. Partial view up to the fade.
class BSFadeNode : public NiNode
{
public:
    std::uint32_t CountRigidBodies();                          // callee at 0x223e00
    hkpRigidBody* GetRigidBodyAtIndex(std::uint32_t a_index);  // callee at 0x223e90

    float unk128;       // 128
    float unk12C;       // 12C
    float currentFade;  // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");
