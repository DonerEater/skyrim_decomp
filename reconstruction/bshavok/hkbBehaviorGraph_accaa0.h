// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations also through the included headers; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph_accaa0: EXE_RTTI STANDIN; hkbBehaviorGraph there, only what this function needs is declared
// hkbBehaviorGraph::rootGenerator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as a plain pointer
// hkbBehaviorGraph_accaa0::ClearCloneStates, hkbBehaviorGraph_accaa0::unk48: GUESS(low)
// hkbNodeInfo_accaa0, unk00, node, unk58, forwardIndex, unk6C, isForwarded, unk8A: GUESS(low) STANDIN; forwardIndex and isForwarded as in the hkbNodeInfo of bshavok/hkbNode_ae7260.h
// Functionaef720, a_root, a_graph, a_unk10, a_nodes, a_unk20: GUESS(low)
// hkbGenerator, hkbNode, cloneState: from bshavok/hkbGenerator.h and bshavok/hkbNode.h, labelled there
// hkHeapArray: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkbGenerator.h"

// What is kept about one node of a graph.
struct hkbNodeInfo_accaa0
{
    std::uint8_t unk00[0x50];   // 00
    hkbNode*     node;          // 50
    std::uint8_t unk58[0x10];   // 58
    std::int32_t forwardIndex;  // 68
    std::uint8_t unk6C[0x1D];   // 6C
    std::uint8_t isForwarded;   // 89
    std::uint8_t unk8A[0x6];    // 8A
};
static_assert(offsetof(hkbNodeInfo_accaa0, forwardIndex) == 0x68, "forwardIndex offset");
static_assert(offsetof(hkbNodeInfo_accaa0, isForwarded) == 0x89, "isForwarded offset");
static_assert(sizeof(hkbNodeInfo_accaa0) == 0x90, "hkbNodeInfo_accaa0 size");

class hkbBehaviorGraph_accaa0 : public hkbGenerator
{
public:
    void ClearCloneStates();  // compared: 0xaccaa0

    std::uint8_t  unk48[0x38];    // 48
    hkbGenerator* rootGenerator;  // 80
};
static_assert(offsetof(hkbBehaviorGraph_accaa0, rootGenerator) == 0x80, "hkbBehaviorGraph_accaa0::rootGenerator offset");

// Callee at 0xaef720. Guess: adds an entry for each node below a_root to a_nodes.
void Functionaef720(hkbGenerator* a_root, hkbBehaviorGraph_accaa0* a_graph, std::int32_t a_unk10, hkArray<hkbNodeInfo_accaa0>& a_nodes, void* a_unk20);
