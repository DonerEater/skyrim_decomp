// Source exposure: mixed (community headers; sibling sources named below but not opened; CrashLogger PDB names).
// Code origin: declarations, with short members that follow the community class; one declaration for the units that share these classes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiRefObject::IncRefCount and NiRefObject::DecRefCount, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiObject, NiObjectNET, NiAVObject, NiNode, NiTArray, NiTObjectArray, NiObjectNET::name, controllers, extra, extraDataSize, maxSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiAVObject::~NiAVObject, NiAVObject::GetRTTI, NiAVObject::LoadBinary, NiAVObject::LinkObject, NiAVObject::RegisterStreamables, NiAVObject::SaveBinary, NiAVObject::IsEqual, NiAVObject::ProcessClone, NiAVObject::UpdateControllers, NiAVObject::PerformOp, NiAVObject::AttachProperty, NiAVObject::SetMaterialNeedsUpdate, NiAVObject::SetDefaultMaterialNeedsUpdateFlag, NiAVObject::GetObjectByName, NiAVObject::SetSelectiveUpdateFlags, NiAVObject::UpdateDownwardPass, NiAVObject::UpdateSelectedDownwardPass, NiAVObject::UpdateRigidDownwardPass, NiAVObject::UpdateWorldBound, NiAVObject::UpdateWorldData, NiAVObject::UpdateTransformAndBounds, NiAVObject::PreAttachUpdate, NiAVObject::PostAttachUpdate, NiAVObject::OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::~NiNode, NiNode::GetRTTI, NiNode::AsNode, NiNode::CreateClone, NiNode::LoadBinary, NiNode::LinkObject, NiNode::RegisterStreamables, NiNode::SaveBinary, NiNode::IsEqual, NiNode::ProcessClone, NiNode::UpdateControllers, NiNode::PerformOp, NiNode::AttachProperty, NiNode::GetObjectByName, NiNode::SetSelectiveUpdateFlags, NiNode::UpdateDownwardPass, NiNode::UpdateSelectedDownwardPass, NiNode::UpdateRigidDownwardPass, NiNode::UpdateWorldBound, NiNode::UpdateTransformAndBounds, NiNode::OnVisible, NiNode::AttachChild, NiNode::InsertChildAt, NiNode::DetachChild1, NiNode::DetachChild2, NiNode::DetachChildAt1, NiNode::DetachChildAt2, NiNode::SetAt1, NiNode::SetAt2, NiNode::UpdateUpwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The virtual functions of NiObject and NiObjectNET that no other line here names, as in declarations/NiObject.h and declarations/NiObjectNET.h, labelled there
// a_child, a_childOut, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::local, NiAVObject::flags, NiAVObject::Flag, kHidden, NiAVObject::unk10A, a_data, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiNode::children, NiTArray::~NiTArray, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls it Update
// NiObject::CreateDeepCopy, NiObject::Clone: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged NiObject_edca40.h and NiAVObject_edc850.h
// a_out: GUESS(low)
// NiAVObject::UpdateCollisionObject, a_update: GUESS(low); the name the merged units give this callee
// flags02Bit0to3, flags02Bit4, flags02High: GUESS(low); the flags02 byte of the CrashLogger type, split into its bits
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only, the units bring the definition
// NiRefObject::unk0C, unk3C, unk40, unk7C, unkF8, unk10C, count: GUESS(low)
// AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, AsLinesGeom, AsBhkNiCollisionObject, AsBhkBlendCollisionObject, AsBhkAttachmentCollisionObject, AsBhkRigidBody, AsBhkLimitedHingeConstraint, PostLinkObject, StreamCanSkip, GetStreamableRTTI, GetBlockAllocationSize, GetGroup, SetGroup, AsNiControllerManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_arg2, a_cloning, a_firstAvail, a_flag, a_func, a_group, a_idx, a_name, a_needsUpdate, a_object, a_parent, a_process, a_property, a_rigid, a_selectiveUpdate, a_selectiveUpdateTransforms, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkAttachmentCollisionObject, bhkBlendCollisionObject, bhkLimitedHingeConstraint, bhkNiCollisionObject, bhkRigidBody, BSDynamicTriShape, BSFadeNode, BSFixedString, BSGeometry, BSLines, BSMultiBoundNode, BSSegmentedTriShape, BSSubIndexTriShape, BSTriShape, NiAlphaProperty, NiCloningProcess, NiControllerManager, NiCullingProcess, NiGeometry, NiObjectGroup, NiParticles, NiRTTI, NiStream, NiSwitchNode, NiTriBasedGeom, NiTriShape, NiTriStrips, PerformOpFunc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "NiTransform_3508d0.h"

class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;
class BSDynamicTriShape;
class BSFadeNode;
class BSFixedString;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiAlphaProperty;
class NiCloningProcess;
class NiControllerManager;
class NiCullingProcess;
class NiGeometry;
class NiNode;
class NiObject;
class NiObjectGroup;
class NiParticles;
class NiRTTI;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
struct NiUpdateData;
class PerformOpFunc;

template <class T>
class NiPointer;

// An object that counts its references.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    // Gives one reference back and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// A growing array of the scene library.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T>
{
};
static_assert(sizeof(NiTObjectArray<void*>) == 0x18, "NiTObjectArray size");

// The time and the switches of one update of the scene.
struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

// The base of all objects of the scene library.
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

    void      CreateDeepCopy(NiPointer<NiObject>& a_out);  // callee at 0xedca40
    NiObject* Clone();                                     // callee at 0xedc850
};
static_assert(sizeof(NiObject) == 0x10, "NiObject community size");

// Partial view of an object with a name and extra data.
class NiObjectNET : public NiObject
{
public:
    ~NiObjectNET() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    void PostLinkObject(NiStream& a_stream) override;  // 1E

    const char*   name;           // 10
    void*         controllers;    // 18
    void**        extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// Partial view of an object in the scene.
class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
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

    enum Flag : std::uint32_t
    {
        kHidden = 1 << 0
    };

    void UpdateCollisionObject(bool a_update);  // callee at 0x106b550
    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    NiNode*       parent;        // 30
    std::uint32_t parentIndex;   // 38
    std::uint32_t unk3C;         // 3C
    void*         unk40;         // 40
    NiTransform   local;         // 48
    std::uint8_t  unk7C[0x78];   // 7C
    std::uint32_t flags;         // F4
    std::uint8_t  unkF8[0x11];   // F8
    std::uint8_t  flags02Bit0to3 : 4;  // 109
    std::uint8_t  flags02Bit4 : 1;
    std::uint8_t  flags02High : 3;
    std::uint16_t unk10A;        // 10A
    std::uint32_t unk10C;        // 10C
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(offsetof(NiAVObject, unk10A) == 0x10A, "NiAVObject::unk10A offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object that holds others.
class NiNode : public NiAVObject
{
public:
    ~NiNode() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    NiNode* AsNode() override;  // 03
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    void UpdateControllers(NiUpdateData& a_data) override;  // 25
    void PerformOp(PerformOpFunc& a_func) override;  // 26
    void AttachProperty(NiAlphaProperty* a_property) override;  // 27
    NiAVObject* GetObjectByName(const BSFixedString& a_name) override;  // 2A
    void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid) override;  // 2B
    void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2C
    void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2D
    void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2E
    void UpdateWorldBound() override;  // 2F
    void UpdateTransformAndBounds(NiUpdateData& a_data) override;  // 31
    void OnVisible(NiCullingProcess& a_process) override;  // 34
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail = false);  // 35
    virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39
    virtual void DetachChildAt2(std::uint32_t a_idx);  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);  // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);  // 3D

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
