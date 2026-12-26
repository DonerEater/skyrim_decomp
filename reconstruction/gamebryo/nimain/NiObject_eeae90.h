// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: shared declarations of the units that include this file; the counting follows CommonLibSSE-NG; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_b_f5.cpp:381 (the name NiAVObject::SetSelectiveUpdate)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// Adapted bodies: NiRefObject::IncRefCount and NiRefObject::DecRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiObject, NiObjectNET, NiAVObject, NiNode, BSGeometry, BSTriShape, NiExtraData, NiTexture, NiSourceTexture, BSFaceGenNiNode: EXE_RTTI
// DeleteThis, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, AsLinesGeom, AsBhkNiCollisionObject, AsBhkBlendCollisionObject, AsBhkAttachmentCollisionObject, AsBhkRigidBody, AsBhkLimitedHingeConstraint, CreateClone, LoadBinary, LinkObject, RegisterStreamables, SaveBinary, IsEqual, ProcessClone, PostLinkObject, StreamCanSkip, GetStreamableRTTI, GetBlockAllocationSize, GetGroup, SetGroup, AsNiControllerManager, UpdateControllers, PerformOp, AttachProperty, SetMaterialNeedsUpdate, SetDefaultMaterialNeedsUpdateFlag, GetObjectByName, SetSelectiveUpdateFlags, UpdateDownwardPass, UpdateSelectedDownwardPass, UpdateRigidDownwardPass, UpdateWorldBound, UpdateWorldData, UpdateTransformAndBounds, PreAttachUpdate, PostAttachUpdate, OnVisible, AttachChild, InsertChildAt, DetachChild1, DetachChild2, DetachChildAt1, DetachChildAt2, SetAt1, SetAt2, UpdateUpwardPass, IsStreamable, IsCloneable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual functions, slot order as there
// a_cloning, a_stream, a_object, a_group, a_data, a_func, a_property, a_needsUpdate, a_flag, a_name, a_selectiveUpdate, a_selectiveUpdateTransforms, a_rigid, a_arg2, a_parent, a_process, a_child, a_firstAvail, a_idx, a_childOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, NiAVObject::local, world, previousWorld, worldBound, NiAVObject::flags, Flag, kSelectiveUpdate, userData, fadeAmount, lastUpdatedFrameCounter, flags02, unk03C, unk108, unk10A, skinInstance, children, NiSkinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointer types are simplified, and the child array is written out
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiAVObject::GetExtraDataByName, NiAVObject::RemoveExtraData, NiExtraData::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::SetSelectiveUpdate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// childrenCapacity, childrenFreeIdx, childrenSize, childrenGrowthSize: GUESS(low); after the members of the community array class
// count, a_update, parameters not named above, unk* fields: GUESS(low)
// BSDynamicTriShape, BSFadeNode, BSFixedString, BSLines, BSMultiBoundNode, BSSegmentedTriShape, BSSubIndexTriShape, NiAlphaProperty, NiCloningProcess, NiControllerManager, NiCullingProcess, NiGeometry, NiObjectGroup, NiParticles, NiRTTI, NiStream, NiSwitchNode, NiTriBasedGeom, NiTriShape, NiTriStrips, NiUpdateData, PerformOpFunc, bhkAttachmentCollisionObject, bhkBlendCollisionObject, bhkLimitedHingeConstraint, bhkNiCollisionObject, bhkRigidBody, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "NiPoint3_331c458.h"

class BSDynamicTriShape;
class BSFadeNode;
class BSFixedString;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiAVObject;
class NiAlphaProperty;
class NiCloningProcess;
class NiControllerManager;
class NiCullingProcess;
class NiGeometry;
class NiNode;
class NiObjectGroup;
class NiParticles;
class NiRTTI;
class NiSkinInstance;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class NiUpdateData;
class PerformOpFunc;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;
template <class T>
class NiPointer;

// An intrusively reference-counted engine object. The merged NiObject.h does not declare the two counting functions.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference.
    void IncRefCount()
    {
        // the count is shared between threads, so it changes atomically
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    // Drops one reference and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared between threads, so it changes atomically
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual NiSwitchNode* AsSwitchNode();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry* AsGeometry();  // 07
    virtual NiTriStrips* AsTriStrips();  // 08
    virtual BSTriShape* AsTriShape();  // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();  // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();  // 0C
    virtual NiGeometry* AsNiGeometry();  // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();  // 0E
    virtual NiTriShape* AsNiTriShape();  // 0F
    virtual NiParticles* AsParticlesGeom();  // 10
    virtual BSLines* AsLinesGeom();  // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual bhkRigidBody* AsBhkRigidBody();  // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
    virtual void PostLinkObject(NiStream& a_stream);  // 1E
    virtual bool StreamCanSkip();  // 1F
    virtual const NiRTTI* GetStreamableRTTI() const;  // 20
    virtual std::uint32_t GetBlockAllocationSize() const;  // 21
    virtual NiObjectGroup* GetGroup() const;  // 22
    virtual void SetGroup(NiObjectGroup* a_group);  // 23
    virtual NiControllerManager* AsNiControllerManager();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiExtraData;

class NiObjectNET : public NiObject
{
public:
    const char*   name;           // 10
    void*         controllers;    // 18
    NiExtraData** extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    enum Flag : std::uint32_t
    {
        kSelectiveUpdate = 1u << 1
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

    static NiAVObject* GetBoneFromName(NiAVObject* a_object, const BSFixedString& a_name, bool a_flag);  // callee at 0xfddac0

    NiExtraData* GetExtraDataByName(const BSFixedString& a_name) const;  // callee at 0xeeae90
    bool         RemoveExtraData(const BSFixedString& a_name);           // callee at 0xeeaf80

    // Switches whether the object is only updated when it is selected for it.
    void SetSelectiveUpdate(bool a_update)
    {
        if (a_update) {
            flags |= kSelectiveUpdate;
        } else {
            flags &= ~kSelectiveUpdate;
        }
    }

    NiNode*       parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk03C;                   // 03C
    void*         collisionObject;          // 040
    NiTransform   local;                    // 048
    NiTransform   world;                    // 07C
    NiTransform   previousWorld;            // 0B0
    NiBound       worldBound;               // 0E4
    std::uint32_t flags;                    // 0F4
    void*         userData;                 // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint8_t  unk108;                   // 108
    std::uint8_t  flags02;                  // 109
    std::uint16_t unk10A;                   // 10A
    std::uint32_t unk10C;                   // 10C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35
    virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39
    virtual void DetachChildAt2(std::uint32_t a_idx);  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);  // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);  // 3D

    std::uint64_t unk110;              // 110, table of the child array
    NiAVObject**  children;            // 118
    std::uint16_t childrenCapacity;    // 120
    std::uint16_t childrenFreeIdx;     // 122, one past the last used place
    std::uint16_t childrenSize;        // 124
    std::uint16_t childrenGrowthSize;  // 126
};
static_assert(offsetof(NiNode, childrenFreeIdx) == 0x122, "NiNode::childrenFreeIdx offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// The scene node of a face. Partial view: its members are left out.
class BSFaceGenNiNode : public NiNode
{
};

// Partial view up to the skin.
class BSGeometry : public NiAVObject
{
public:
    std::uint64_t   unk110[4];     // 110
    NiSkinInstance* skinInstance;  // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");

// Partial view: its members are left out.
class BSTriShape : public BSGeometry
{
};

class NiExtraData : public NiObject
{
public:
    virtual bool IsStreamable() const;  // 25
    virtual bool IsCloneable() const;   // 26

    void CopyMembers(NiExtraData* a_dest);  // callee at 0xef9840

    const char* name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Partial view: its members are left out.
class NiTexture : public NiObject
{
};

// Partial view: its members are left out.
class NiSourceTexture : public NiTexture
{
};
