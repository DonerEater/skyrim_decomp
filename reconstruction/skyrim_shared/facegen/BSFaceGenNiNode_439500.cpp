// Source exposure: mixed (community declarations; symbol tables, sibling source and CrashLogger PDB names through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x439500 BSFaceGenNiNode::BSFaceGenNiNode
// 0x439270 BSFaceGenNiNode::CreateClone
// CI hash: 0x439270 ?CreateClone@BSFaceGenNiNode@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// CI hash: 0x439500 ??0BSFaceGenNiNode@@QEAA@XZ
// kFaceGenMemoryContext, context, clone: GUESS(low)
// CreateClone: CrashLogger has the function as Explosion::LoadPartial; it is the slot of BSFaceGenNiNode
// Adapted bodies: none
#include "BSFaceGenNiNode_439500.h"

#include "bscore/AutoMemContext.h"

// The memory context the engine sets while it clones a face node.
constexpr std::uint32_t kFaceGenMemoryContext = 0x51;

// Constructs the node: base NiNode(0), identity baseRotation, null animation data,
// lastTime -1.0 and the flag mask selected by the global flag byte.
BSFaceGenNiNode::BSFaceGenNiNode() :
    NiNode(0),
    baseRotation(g_identityMatrix),
    animationData(nullptr),
    lastTime(-1.0f),
    unk15C(kNullHandle),
    flags(g_faceGenFlag20b07e8 ? 0x8C : 0x0C)
{
}

// Clones the node: the copy gets the base node's members and the face members, then the children are processed.
NiObject* BSFaceGenNiNode::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kFaceGenMemoryContext);

    BSFaceGenNiNode* clone = new BSFaceGenNiNode();
    if (clone) {
        NiNode::CopyMembers(clone, a_cloning);
        // NOTE: original tests the pointer here, and the assignment tests it again.
        if (clone->animationData.get() != animationData.get()) {
            clone->animationData = animationData.get();
        }
        clone->baseRotation = baseRotation;
        clone->flags = flags;
        clone->lastTime = lastTime;
    }

    ProcessClone(a_cloning);
    return clone;
}
