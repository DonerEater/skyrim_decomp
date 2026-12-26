// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the executable's RTTI; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_o2.cpp:15 (opened after the draft: the names TaskQueueInterface and QueueRemoveDecal; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_a_f4.cpp:230 (opened after the draft: the name RemoveDecal; nothing was adapted from it; CC0-1.0)
// BGSDecalManager, BGSDecalNode, BSTempEffectSimpleDecal: EXE_RTTI
// BGSDecalManager::RemoveDecal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that these are the same functions is inferred from the arguments and the queue call
// BGSDecalNode::DetachEffect: GUESS(low); the name the merged unmapped/support/BSTempEffectSimpleDecal_4b2870.h gives this callee
// a_effectID, a_permanent, effect, found, decal: GUESS(low)
// a_decal, BSTempEffectSimpleDecal::unk30, decalNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_14e5f60.h"
#include "skyrim_shared/forms/TaskQueueInterface_189ea0.h"
#include "skyrim_shared/tempeffects/BSTempEffect_1ff8e0.h"

class BSTempEffectSimpleDecal;

class BGSDecalNode : public NiNode
{
public:
    // guess: takes a decal off this node.
    void DetachEffect(BSTempEffectSimpleDecal* a_decal);
};

// Partial view: only the decal node is named.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    std::uint64_t unk30[40];            // 030
    NiPointer<BGSDecalNode> decalNode;  // 170
};
static_assert(offsetof(BSTempEffectSimpleDecal, decalNode) == 0x170, "BSTempEffectSimpleDecal::decalNode offset");

class BGSDecalManager
{
public:
    // guess: removes the decal with an effect ID and takes it off its node; false when that was queued, or there was nothing to take off.
    bool RemoveDecal(std::uint32_t a_effectID, bool a_permanent);  // compared: 0x1ff8e0
};
