// Source exposure: mixed (community headers; sibling decompilation code through NiPointer_f15600.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode, NiAVObject, NiRTTI, GetRTTI, AsNode, BSGeometry, CreateClone, NiCloningProcess, a_cloning, LoadBinary, NiStream, a_stream, LinkObject, RegisterStreamables, SaveBinary, IsEqual, a_object, ProcessClone, a_group, UpdateControllers, NiUpdateData, a_data, parent, DetachChild2, a_child, TaskQueueInterface, BSTempEffectDebris, debris3D, debrisFileName, NiSwitchNode, BSMultiBoundNode, NiTriStrips, BSTriShape, BSSegmentedTriShape, BSSubIndexTriShape, BSDynamicTriShape, NiGeometry, NiTriBasedGeom, NiTriShape, NiParticles, BSLines, NiObjectGroup, GetGroup, bhkNiCollisionObject, bhkBlendCollisionObject, bhkAttachmentCollisionObject, bhkRigidBody, bhkLimitedHingeConstraint, NiControllerManager, BSFadeNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, AsLinesGeom, AsBhkNiCollisionObject, AsBhkBlendCollisionObject, AsBhkAttachmentCollisionObject, AsBhkRigidBody, AsBhkLimitedHingeConstraint, PostLinkObject, StreamCanSkip, GetStreamableRTTI, GetBlockAllocationSize, SetGroup, AsNiControllerManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_target, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32, Unk_33, Unk_34, unk10, Unk_35, Unk_36, Unk_37, Function668480, g_taskQueue3242650, inList: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSList_874e0.h"
#include "gamebryo/nimain/BSTempEffect_4a98e0.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiNode;

// The part of a scene object its owner uses to take it out of the scene.
class NiAVObject : public NiObject
{
public:
    virtual const class NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual class NiSwitchNode* AsSwitchNode();  // 04
    virtual class BSFadeNode* AsFadeNode();  // 05
    virtual class BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual class BSGeometry* AsGeometry();  // 07
    virtual class NiTriStrips* AsTriStrips();  // 08
    virtual class BSTriShape* AsTriShape();  // 09
    virtual class BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual class BSSubIndexTriShape* AsSubIndexTriShape();  // 0B
    virtual class BSDynamicTriShape* AsDynamicTriShape();  // 0C
    virtual class NiGeometry* AsNiGeometry();  // 0D
    virtual class NiTriBasedGeom* AsNiTriBasedGeom();  // 0E
    virtual class NiTriShape* AsNiTriShape();  // 0F
    virtual class NiParticles* AsParticlesGeom();  // 10
    virtual class BSLines* AsLinesGeom();  // 11
    virtual class bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
    virtual class bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual class bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual class bhkRigidBody* AsBhkRigidBody();  // 15
    virtual class bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone(class NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(class NiStream& a_stream);  // 18
    virtual void LinkObject(class NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(class NiStream& a_stream);  // 1A
    virtual void SaveBinary(class NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(class NiCloningProcess& a_cloning);  // 1D
    virtual void PostLinkObject(class NiStream& a_stream);  // 1E
    virtual bool StreamCanSkip();  // 1F
    virtual const class NiRTTI* GetStreamableRTTI() const;  // 20
    virtual std::uint32_t GetBlockAllocationSize() const;  // 21
    virtual class NiObjectGroup* GetGroup() const;  // 22
    virtual void SetGroup(class NiObjectGroup* a_group);  // 23
    virtual class NiControllerManager* AsNiControllerManager();  // 24
    virtual void UpdateControllers(class NiUpdateData& a_data);  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34

    std::uint8_t unk10[0x20];  // 10
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class NiNode : public NiAVObject
{
public:
    virtual void Unk_35();                          // 35
    virtual void Unk_36();                          // 36
    virtual void Unk_37();                          // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

class TaskQueueInterface
{
public:
    void Function668480(NiAVObject* a_target);  // callee at 0x668480
};

extern TaskQueueInterface* g_taskQueue3242650;  // 0x3242650

class BSTempEffectDebris : public BSTempEffect
{
public:
    ~BSTempEffectDebris() override;  // 00

    NiPointer<NiAVObject> debris3D;        // 30
    const char*           debrisFileName;  // 38
    bool                  inList;          // 40, whether the list of all debris holds this effect
};
static_assert(offsetof(BSTempEffectDebris, debris3D) == 0x30, "BSTempEffectDebris::debris3D offset");
static_assert(sizeof(BSTempEffectDebris) == 0x48, "BSTempEffectDebris size");
