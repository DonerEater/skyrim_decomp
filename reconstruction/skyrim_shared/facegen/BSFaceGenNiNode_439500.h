// Source exposure: mixed (community declarations; symbol tables, sibling source and CrashLogger PDB names through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout names from the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode, BSFaceGenNiNode::~BSFaceGenNiNode, BSFaceGenNiNode::GetRTTI, BSFaceGenNiNode::CreateClone, BSFaceGenNiNode::UpdateDownwardPass, BSFaceGenNiNode::FixSkinInstances, baseRotation, unk14C, animationData, lastTime, unk15C, flags, unk162, unk164: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenNiNode::BSFaceGenNiNode, a_cloning, a_size, operator new, kNullHandle, g_faceGenFlag20b07e8, g_identityMatrix: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "gamebryo/nimain/NiNode_ee1330.h"

extern std::uint32_t kNullHandle;
extern std::uint8_t  g_faceGenFlag20b07e8;
extern const NiMatrix3 g_identityMatrix;

class BSFaceGenNiNode : public NiNode
{
public:
    virtual ~BSFaceGenNiNode();                                                    // 00
    virtual const NiRTTI* GetRTTI() const;                                         // 02
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);                    // 17
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void FixSkinInstances(NiNode* a_skeleton, bool a_arg2);               // 3E
    BSFaceGenNiNode();  // compared: 0x439500

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiMatrix3     baseRotation;   // 128
    std::uint32_t unk14C;         // 14C
    NiPointer<NiObject> animationData;  // 150
    float         lastTime;       // 158
    std::uint32_t unk15C;         // 15C
    std::uint16_t flags;          // 160
    std::uint16_t unk162;         // 162
    std::uint32_t unk164;         // 164
};
static_assert(sizeof(BSFaceGenNiNode) == 0x168, "BSFaceGenNiNode size");
