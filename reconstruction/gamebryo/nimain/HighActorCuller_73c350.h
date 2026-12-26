// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through MemoryManager.h, community declarations and symbol-file names; through NiNode_ee1330.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_e_f4.cpp:194 (similar body: BSMultiBound::operatornew, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// HighActorCuller, BSMultiBoundNode, BSNiNode, BSMultiBound, BSMultiBoundShape, BSMultiBoundSphere, NiCamera: EXE_RTTI
// MobIterOperator, NiCullingProcess, NiCullingProcess::SetFrustum, BSFadeNodeCuller: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustum, ::fLeft, ::fRight, ::fTop, ::fBottom, ::fNear, ::fFar, ::bOrtho, NiCamera::worldToCam, ::viewFrustum: CRASHLOGGER_PDB(59818@2026.10.24); as in gamebryo/nimain/NiCamera_eef050.h
// NiCullingProcess::camera, BSMultiBound::data, BSMultiBoundNode::multiBound, ::cullingMode, ::lastAccumTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HighActorCuller::culler, ::multiBoundNode, ::multiBound, ::multiBoundSphere: CRASHLOGGER_PDB(59818@2026.10.24); as in skyrim/ai/HighActorCuller_73c1e0.h
// HighActorCuller::Initialize, a_camera, BSMultiBound::size, BSMultiBoundSphere::center, ::radius, BSMultiBoundSphere::operator new, BSMultiBound::operator new, a_size, a_frustum, NiCullingProcess::unk00, ::unk20, BSMultiBoundShape::unk10, MobIterOperator::unk08, kActorCullerContext, context: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../../bscore/MemoryManager.h"
#include "NiNode_ee1330.h"

#include <cstddef>
#include <cstdint>

struct NiFrustum
{
    float fLeft;    // 00
    float fRight;   // 04
    float fTop;     // 08
    float fBottom;  // 0C
    float fNear;    // 10
    float fFar;     // 14
    bool  bOrtho;   // 18
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

class NiCamera : public NiAVObject
{
public:
    float     worldToCam[4][4];  // 110
    NiFrustum viewFrustum;       // 150
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "NiCamera::viewFrustum offset");

class BSMultiBoundShape : public NiObject
{
public:
    std::uint64_t unk10;  // 10
};

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    BSMultiBoundSphere();

    // The engine heap; throw(): the callers test the result before they construct the object.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPoint3 center;  // 18
    float    radius;  // 24
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");

class BSMultiBound : public NiObject
{
public:
    BSMultiBound();

    // The engine heap; throw(): the callers test the result before they construct the object.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t                size;  // 10
    NiPointer<BSMultiBoundShape> data;  // 18
};
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");

class BSNiNode : public NiNode
{
};
static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode size");

class BSMultiBoundNode : public BSNiNode
{
public:
    BSMultiBoundNode();

    NiPointer<BSMultiBound> multiBound;     // 128
    std::uint32_t           cullingMode;    // 130
    float                   lastAccumTime;  // 134
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset");
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

class NiCullingProcess
{
public:
    void SetFrustum(const NiFrustum& a_frustum);

    std::uint8_t unk00[0x18];   // 000
    NiCamera*    camera;        // 018
    std::uint8_t unk20[0x108];  // 020
};

class BSFadeNodeCuller : public NiCullingProcess
{
};
static_assert(sizeof(BSFadeNodeCuller) == 0x128, "BSFadeNodeCuller size");

class MobIterOperator
{
public:
    virtual ~MobIterOperator() {}  // 00

    std::uint8_t unk08[0x8];  // 08
};

class HighActorCuller : public MobIterOperator
{
public:
    void Initialize(NiCamera* a_camera);

    BSFadeNodeCuller              culler;            // 010
    NiPointer<BSMultiBoundNode>   multiBoundNode;    // 138
    NiPointer<BSMultiBound>       multiBound;        // 140
    NiPointer<BSMultiBoundSphere> multiBoundSphere;  // 148
};
static_assert(offsetof(HighActorCuller, culler) == 0x10, "HighActorCuller::culler offset");
static_assert(sizeof(HighActorCuller) == 0x150, "HighActorCuller size");
