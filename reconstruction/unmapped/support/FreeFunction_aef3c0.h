// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; the included headers bshavok/hkBool.h and bshavok/hkbNode.h, labelled there; the headers bshavok/hkbBehaviorGraph.h, gamebryo/nianimation/BSLimbIKModifierUtility_5527d0.h and unmapped/support/hkbCharacter_ad7c90.h, cited in the labels, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// hkbContext_aef3c0: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of hkbContext (gamebryo/nianimation/BSLimbIKModifierUtility_5527d0.h), whose behaviour graph lacks the flag that is set here
// hkbCharacter_aef3c0: GUESS(low) EXE_RTTI STANDIN; partial view of hkbCharacter (unmapped/support/hkbCharacter_ad7c90.h), which lacks the behaviour graph
// hkbBehaviorGraph_aef3c0: GUESS(low) EXE_RTTI STANDIN; partial view of hkbBehaviorGraph (bshavok/hkbBehaviorGraph.h), which does not name the flag
// hkbNode_aef3c0: GUESS(low) EXE_RTTI STANDIN; partial view of hkbNode (bshavok/hkbNode.h), which declares only the slots 00 to 02
// character, behaviorGraph, updateActiveNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// Activate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 04 of hkbNode there
// ActivateNodeaef3c0, NodeRecordaef3c0, activated, unk000, unk128, unk12C, unk00, unk70, unk74, Unk_03, a_context, a_node, a_record, graph: GUESS(low)
// hkBool: from bshavok/hkBool.h, labelled there
// hkbNode: from bshavok/hkbNode.h, labelled there
// std::int32_t, std::uint16_t, std::uint32_t, std::uint64_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"
#include "../../bshavok/hkbNode.h"

// guess: a behaviour graph. Only updateActiveNodes is used; the other members only keep the offsets.
class hkbBehaviorGraph_aef3c0
{
public:
    std::uint64_t unk000[37];         // 000
    std::uint32_t unk128;             // 128
    std::uint16_t unk12C;             // 12C
    hkBool        updateActiveNodes;  // 12E
};
static_assert(offsetof(hkbBehaviorGraph_aef3c0, updateActiveNodes) == 0x12E, "hkbBehaviorGraph_aef3c0::updateActiveNodes offset");

// guess: a character, which has a behaviour graph.
class hkbCharacter_aef3c0
{
public:
    std::uint64_t            unk00[11];      // 00; nothing here reads it, it only keeps the offset
    hkbBehaviorGraph_aef3c0* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter_aef3c0, behaviorGraph) == 0x58, "hkbCharacter_aef3c0::behaviorGraph offset");

// guess: what the nodes of a graph work in.
class hkbContext_aef3c0
{
public:
    hkbCharacter_aef3c0* character;  // 00
};

// guess: a node of the graph. The slots after Activate are not declared.
class hkbNode_aef3c0 : public hkbNode
{
public:
    virtual void Unk_03();                                      // 03
    virtual void Activate(const hkbContext_aef3c0& a_context);  // 04
};

// guess: what the graph keeps about one node.
struct NodeRecordaef3c0
{
    std::uint64_t unk00[14];  // 00; nothing here reads unk00 or unk74, they only keep the offsets
    std::int32_t  unk70;      // 70; guess: a count
    std::uint32_t unk74[5];   // 74
    hkBool        activated;  // 88
};
static_assert(offsetof(NodeRecordaef3c0, unk70) == 0x70, "NodeRecordaef3c0::unk70 offset");
static_assert(offsetof(NodeRecordaef3c0, activated) == 0x88, "NodeRecordaef3c0::activated offset");

// Does nothing when a_record is marked as activated. Otherwise activates a_node, sets the mark, and sets updateActiveNodes
// of the graph that belongs to the context's character when unk70 of the record is above zero; a flag that is set
// already stays set.
void ActivateNodeaef3c0(const hkbContext_aef3c0& a_context, hkbNode_aef3c0* a_node, NodeRecordaef3c0* a_record);  // compared: 0xaef3c0
