// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: written from the pinned image listing; the walk over the graphs comes from gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h, which names its model.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The graph manager types and VisitManagerGraphs: from gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h, labelled there; BSFixedString: from bscore/BSFixedString.h, labelled there
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again as three plain coordinates, the merged definitions sit in the headers of other units
// BShkbAnimationGraph: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because no merged definition has the function called here
// BShkbAnimationGraph::Functionbd3290: GUESS(low); placeholder name. unmapped/support/Objbd3290.h declares the callee on a placeholder class without a result; the call site here reads a bool
// SetPointVariableFunctor, SetPointVariableFunctor::Visit, SetPointVariableFunctor::name, SetPointVariableFunctor::point, SetPointVariableFunctor::success: STANDIN GUESS(low)
// Function5557c0, a_holder, a_name, a_point, a_graph, graph, visitor, manager, success: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "IAnimationGraphManagerHolder_554060.h"

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class BShkbAnimationGraph
{
public:
    bool Functionbd3290(const BSFixedString& a_name, const NiPoint3& a_point);  // callee at 0xbd3290
};

// Presumably writes a point to the named variable of each graph it visits.
struct SetPointVariableFunctor
{
    // Keeps its own copies of the name and the point.
    SetPointVariableFunctor(const BSFixedString& a_name, const NiPoint3& a_point) :
        name(a_name), point{ a_point.x, a_point.y, a_point.z }, success(true)
    {}

    // Handles one graph and always asks for the next one.
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph)
    {
        BShkbAnimationGraph* const graph = static_cast<BShkbAnimationGraph*>(a_graph.graph);
        if (graph) {
            success = graph->Functionbd3290(name, point) || success;
        }
        return kContinue_6b7b30;
    }

    BSFixedString name;     // 00
    NiPoint3      point;    // 08
    bool          success;  // 14
};
static_assert(offsetof(SetPointVariableFunctor, success) == 0x14, "SetPointVariableFunctor::success offset");

bool Function5557c0(const IAnimationGraphManagerHolder& a_holder, const BSFixedString& a_name, const NiPoint3& a_point);  // compared: 0x5557c0
