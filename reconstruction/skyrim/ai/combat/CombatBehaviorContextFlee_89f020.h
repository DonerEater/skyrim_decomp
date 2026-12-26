// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_d_o2.cpp declares BSPathingAvoidNode::AVOID_NODE_TYPE::kPoint, BSPathingAvoidNode::cost, BSPathingAvoidNode::point1, BSPathingAvoidNode::point2, BSPathingAvoidNode::radius, BSPathingAvoidNode::type (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:375 resembles BSPathingAvoidNode::BSPathingAvoidNode (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
// BSPathingAvoidNode, BSPathingAvoidNode::BSPathingAvoidNode: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the members used here are declared
// BSPathingAvoidNode::AVOID_NODE_TYPE, BSPathingAvoidNode::AVOID_NODE_TYPE::kPoint, BSPathingAvoidNode::point1, BSPathingAvoidNode::point2, BSPathingAvoidNode::radius, BSPathingAvoidNode::cost, BSPathingAvoidNode::type: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
// CombatBehaviorContextFlee: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatBehaviorContextFlee::AddFleeAvoidNodes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "CombatPath.h"
#include "Setting.h"

// A place that a path is to keep away from.
class BSPathingAvoidNode
{
public:
    // What shape the place has.
    enum class AVOID_NODE_TYPE : std::uint32_t
    {
        kPoint = 0
    };

    BSPathingAvoidNode(const NiPoint3& a_point, float a_radius, float a_cost, AVOID_NODE_TYPE a_type) :
        point1(a_point), point2(0.0f, 0.0f, 0.0f), radius(a_radius), cost(a_cost), type(a_type)
    {
    }

    NiPoint3        point1;  // 00
    NiPoint3        point2;  // 0C
    float           radius;  // 18
    float           cost;    // 1C
    AVOID_NODE_TYPE type;    // 20
};

class CombatBehaviorContextFlee
{
public:
    static void AddFleeAvoidNodes(CombatPath* a_path, float a_cost);  // compared: 0x89f020
};
