// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_2_o2.cpp:802
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/highactorculler.cpp:31
// HighActorCuller, HighActorCuller::~HighActorCuller, HighActorCuller::Operate, a_actor, culler, multiBoundNode, multiBound, multiBoundSphere: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// MobIterOperator, MobIterOperator::~MobIterOperator, MobIterOperator::Operate, MobIterOperator::processType: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSFadeNodeCuller: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the culling process with no members of its own
// NiCamera, BSMultiBoundShape, GetType, GetLength, GetWithinPoint, SetCenter, a_pos, a_center: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots of the shape are those of the merged gamebryo/nimain/BSMultiBoundShape.h
// Unk_27 to Unk_2B, Unk_2E, unk10, unk14: GUESS(low)
// NiCullingProcess, GetRTTI, GetAsNiNode, GetAsNiSwitchNode, GetAsBSFadeNode, GetAsBSMultiBoundNode, GetAsBSGeometry, GetAsNiTriStrips, GetAsBSTriShape, GetAsBSSegmentedTriShape, GetAsBSSubIndexTriShape, GetAsBSDynamicTriShape, GetAsNiGeometry, GetAsNiTriBasedGeom, GetAsNiTriShape, GetAsNiParticles, GetAsBSLines, GetAsBhkNiCollisionObject, GetAsBhkBlendCollisionObject, GetAsBhkAttachmentCollisionObject, GetAsBhkRigidBody, GetAsBhkLimitedHingeConstraint, Process1, a_object, a_arg2, useVirtualAppend, visibleSet, camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the slots 00 to 16 agree with the image's own table of the class and with the merged gamebryo/nimain/BSFadeNodeCuller.h
// BSMultiBoundSphere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); center and radius named after the merged unit HighActorCuller_73c350
// BSMultiBoundSphere::center, BSMultiBoundSphere::radius: GUESS(low); as in the merged HighActorCuller_73c350.h
// Function1514ce0: GUESS(low); at 0x1514ce0, guess: tells whether the bound can be seen from the point
// NiCullingProcess::unk020, a_point, a_process, a_bound: GUESS(low)
// Actor, BSFadeNode, NiAVObject, NiNode, NiObject, NiPoint3, NiPointer, NiRTTI: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../skyrim_shared/actors/Actor_73c5c0.h"

class BSMultiBound;
class NiVisibleArray;

class NiCamera : public NiAVObject
{
};

// A shape that limits what is drawn; its own slots as in the merged gamebryo/nimain/BSMultiBoundShape.h.
class BSMultiBoundShape : public NiObject
{
public:
    virtual std::uint32_t GetType() = 0;  // 25
    virtual float GetLength() = 0;  // 26
    virtual bool Unk_27() = 0;  // 27
    virtual void Unk_28() = 0;  // 28
    virtual bool Unk_29() = 0;  // 29
    virtual void Unk_2A() = 0;  // 2A
    virtual void Unk_2B() = 0;  // 2B
    virtual bool GetWithinPoint(const NiPoint3& a_pos);  // 2C
    virtual void SetCenter(const NiPoint3& a_center);  // 2D
    virtual void Unk_2E();  // 2E

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    NiPoint3 center;  // 18
    float    radius;  // 24
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");

class NiCullingProcess
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 00
    virtual NiNode* GetAsNiNode();  // 01
    virtual NiSwitchNode* GetAsNiSwitchNode();  // 02
    virtual BSFadeNode* GetAsBSFadeNode();  // 03
    virtual BSMultiBoundNode* GetAsBSMultiBoundNode();  // 04
    virtual BSGeometry* GetAsBSGeometry();  // 05
    virtual NiTriStrips* GetAsNiTriStrips();  // 06
    virtual BSTriShape* GetAsBSTriShape();  // 07
    virtual BSSegmentedTriShape* GetAsBSSegmentedTriShape();  // 08
    virtual BSSubIndexTriShape* GetAsBSSubIndexTriShape();  // 09
    virtual BSDynamicTriShape* GetAsBSDynamicTriShape();  // 0A
    virtual NiGeometry* GetAsNiGeometry();  // 0B
    virtual NiTriBasedGeom* GetAsNiTriBasedGeom();  // 0C
    virtual NiTriShape* GetAsNiTriShape();  // 0D
    virtual NiParticles* GetAsNiParticles();  // 0E
    virtual BSLines* GetAsBSLines();  // 0F
    virtual bhkNiCollisionObject* GetAsBhkNiCollisionObject();  // 10
    virtual bhkBlendCollisionObject* GetAsBhkBlendCollisionObject();  // 11
    virtual bhkAttachmentCollisionObject* GetAsBhkAttachmentCollisionObject();  // 12
    virtual bhkRigidBody* GetAsBhkRigidBody();  // 13
    virtual bhkLimitedHingeConstraint* GetAsBhkLimitedHingeConstraint();  // 14
    virtual ~NiCullingProcess();  // 15
    virtual void Process1(NiAVObject* a_object, std::int32_t a_arg2);  // 16

    bool            useVirtualAppend;  // 008
    NiVisibleArray* visibleSet;        // 010
    const NiCamera* camera;            // 018
    std::uint8_t    unk020[0x108];     // 020
};
static_assert(offsetof(NiCullingProcess, camera) == 0x18, "NiCullingProcess::camera offset");
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

class BSFadeNodeCuller : public NiCullingProcess
{
};

class MobIterOperator
{
public:
    virtual ~MobIterOperator();  // 00
    virtual void Operate(Actor* a_actor) = 0;  // 01

    std::uint8_t processType;  // 08
};
static_assert(sizeof(MobIterOperator) == 0x10, "MobIterOperator size");

class HighActorCuller : public MobIterOperator
{
public:
    ~HighActorCuller() override;  // 00
    void Operate(Actor* a_actor) override;  // 01, compared: 0x73c5c0

    BSFadeNodeCuller              culler;            // 010
    NiPointer<BSMultiBoundNode>   multiBoundNode;    // 138
    NiPointer<BSMultiBound>       multiBound;        // 140
    NiPointer<BSMultiBoundSphere> multiBoundSphere;  // 148
};
static_assert(offsetof(HighActorCuller, multiBoundSphere) == 0x148, "HighActorCuller::multiBoundSphere offset");
static_assert(sizeof(HighActorCuller) == 0x150, "HighActorCuller size");

bool Function1514ce0(const NiPoint3& a_point, NiCullingProcess& a_process, BSMultiBound* a_bound);
