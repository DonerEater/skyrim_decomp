// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStackTracer_CallTree, hkStackTracer_CallTree::getCallStackSize: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the PDB name is hkStackTracer::CallTree, a nested class, which the headers of hkStackTracer here do not declare
// Node, unk00, parent, unk0C, unk10, nodes, a_node, count: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/hkArray.h"

class hkStackTracer_CallTree
{
public:
    // One traced call; the calls that led to it are reached through the parent indices.
    struct Node
    {
        std::uint64_t unk00;   // 00
        std::int32_t  parent;  // 08
        std::uint32_t unk0C;   // 0C
        std::uint64_t unk10;   // 10
    };
    static_assert(sizeof(Node) == 0x18, "the step between two nodes");

    std::int32_t getCallStackSize(std::int32_t a_node) const;

    hkArray<Node> nodes;  // 00
};
