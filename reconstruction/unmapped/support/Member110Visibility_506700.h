// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sibling parts of the included NiPointer.h are not used).
// Code origin: original reconstruction from the pinned image listing; the walk follows Member110::ForEach5061d0 of reconstruction/unmapped/support/Member110_5061d0.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Member110Visibility, ForEach506700, TestVisitor506700, context, box, SceneObject506700, Slot2, Slot3, Slot4, Slot5, size, BSMultiBoundNode::unk10, a_visitor: GUESS(low)
// AsMultiBoundNode: GUESS(low); named after the slot of NiObject in CommonLibSSE-NG
// BSMultiBoundNode, BSMultiBound, BSMultiBoundShape, multiBound, data, BSMultiBoundShape::unk10: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial declarations, because the full NiNode headers cannot be included beside BSInstanceTriShape.h
// BGSTerrainNode_519970, CheckNodeIntersectsViewFrustum2D: GUESS(low) STANDIN; declared as in BGSTerrainNode_519970.h, which names its sibling source
// ShadowSceneNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PortalCullContext, TestGeometryVisibility, g_shadowSceneNode: GUESS(low) STANDIN; the merged unit bsshader/ShadowSceneNode_Visibility.cpp defines the callee, with CullGeometryView as the type of the object
// Member110, BlockEntry506030, HasFinishedEntry: from Member110_506030.h and Object31eeb80.h, labelled there
#pragma once

#include "Member110_506030.h"

struct BGSTerrainNode_519970
{
    bool CheckNodeIntersectsViewFrustum2D();  // callee at 0x519970
};

struct PortalCullContext;

class BSMultiBoundNode;

class ShadowSceneNode
{
public:
    void TestGeometryVisibility(BSMultiBoundNode* a_object, const void* a_box, PortalCullContext* a_context);  // callee at 0x1510c90
};

extern ShadowSceneNode* g_shadowSceneNode;  // data at 0x20d68b0

class BSMultiBoundShape : public NiRefObject
{
public:
    std::uint32_t unk10;  // 10, cleared before each test
};

class BSMultiBound : public NiRefObject
{
public:
    std::uint64_t                size;  // 10
    NiPointer<BSMultiBoundShape> data;  // 18
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "BSMultiBound::data offset");

class BSMultiBoundNode : public NiRefObject
{
public:
    std::uint64_t           unk10[35];   // 010
    NiPointer<BSMultiBound> multiBound;  // 128
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset");

// A child of the block's root node, with the virtual functions up to the one that is called.
class SceneObject506700 : public NiRefObject
{
public:
    virtual void              Slot2();             // 02
    virtual void              Slot3();             // 03
    virtual void              Slot4();             // 04
    virtual void              Slot5();             // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
};

// What the walk gets: the context of the test and the box to test against.
struct TestVisitor506700
{
    PortalCullContext* context;  // 00
    float              box[4];   // 08
};

// The merged class, with the walk that is compared here.
class Member110Visibility : public Member110
{
public:
    void ForEach506700(TestVisitor506700*& a_visitor);  // compared: 0x506700
};
