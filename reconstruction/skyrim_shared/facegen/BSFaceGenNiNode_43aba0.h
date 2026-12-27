// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation, for one name; through NiPointer.h, the names and sources labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode, BSFaceGenNiNode::~BSFaceGenNiNode, BSFaceGenNiNode::GetRTTI, BSFaceGenNiNode::CreateClone, BSFaceGenNiNode::UpdateDownwardPass, BSFaceGenNiNode::FixSkinInstances: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenNiNode::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view
// NiRefObject, NiPointer: declared and labelled in gamebryo/nimain/NiPointer.h
// ownerRef, cachedValue, unk128, unk158, flags, unk162, unk164, g_faceGenValue219e55c: GUESS(low)
// DoClearMorphingData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name, as in the merged unit
// unk08, TraverseScenegraphGeometries43aac0, a_object, a_visitor, visitor: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../gamebryo/nimain/NiPointer.h"

class NiNode
{
public:
    virtual ~NiNode();

    std::uint8_t unk08[0x120];  // 08
};
static_assert(sizeof(NiNode) == 0x128, "node size");

// The visitor that takes the morphing data off a geometry; it has no members. Its body is in the merged DoClearMorphingData_43aac0.h.
class DoClearMorphingData
{
};

// Hands every geometry below a node to the visitor. Callee at 0x43aac0; the merged unit has it as the template BSVisit::TraverseScenegraphGeometries.
std::uint32_t TraverseScenegraphGeometries43aac0(NiNode* a_object, DoClearMorphingData& a_visitor);

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern std::uint32_t g_faceGenValue219e55c;

class BSFaceGenNiNode : public NiNode
{
public:
    ~BSFaceGenNiNode() override;

    std::uint8_t unk128[0x28];        // 128
    NiPointer<NiRefObject> ownerRef;  // 150
    std::uint32_t unk158;             // 158
    std::uint32_t cachedValue;        // 15C
    std::uint16_t flags;              // 160
    std::uint16_t unk162;             // 162
    std::uint32_t unk164;             // 164
};
static_assert(offsetof(BSFaceGenNiNode, ownerRef) == 0x150, "ownerRef offset");
static_assert(offsetof(BSFaceGenNiNode, cachedValue) == 0x15C, "cachedValue offset");
static_assert(sizeof(BSFaceGenNiNode) == 0x168, "face node size");
