// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: the walk over the graphs and the visitor follow gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h and FreeFunction_5557c0.h from pull request 4687 at bab1302e4c, same contributor, MIT; the walk's model is the merged gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp. The rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: VisitManagerGraphs from IAnimationGraphManagerHolder_6b7b30::VisitGraphs (gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp) by way of the first unit of pull request 4687 named above; SetVariableFunctor from SetPointVariableFunctor in the second one. Changes: made a template over the value type.
// The 6b7b30 names, BSSpinLock and AutoMemContext: from IAnimationGraphManagerHolder_6b7b30.h, labelled there; BSFixedString: from bscore/BSFixedString.h, labelled there
// NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again as four plain numbers, the merged definitions sit in the headers of other units
// BShkbAnimationGraph: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because no merged definition has the functions called here
// BShkbAnimationGraph::Functionbd3040, BShkbAnimationGraph::Functionbd3100, BShkbAnimationGraph::Functionbd31d0: GUESS(low); placeholder names. CrashLogger calls them SetGraphVariableBool, SetGraphVariableFloat and SetGraphVariableInt, names that the merged BShkbAnimationGraph_bd5830.h gives to three other functions with the same parameters
// BShkbAnimationGraph::Functionbd32e0: GUESS(low); placeholder name. unmapped/support/Objbd32e0.h declares the callee on a placeholder class without a result; the call site here reads a bool
// IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on top of the merged view because the merged header with the three Impl functions, IAnimationGraphManagerHolder_553560.h, has no virtual functions
// IAnimationGraphManagerHolder::SetBoolImpl, IAnimationGraphManagerHolder::SetIntImpl, IAnimationGraphManagerHolder::SetFloatImpl: GUESS(low); the names the merged IAnimationGraphManagerHolder_553560.h gives these callees
// IAnimationGraphManagerHolder::Function555950: GUESS(low); placeholder name
// SetVariableFunctor, SetVariableFunctor::Visit, SetVariableFunctor::name, SetVariableFunctor::input, SetVariableFunctor::success: STANDIN GUESS(low)
// kAnimationMemContext, VisitManagerGraphs, SetVariable, T, V, a_owner, a_visitor, context, guard, result, i, a_name, a_input, a_graph, graph, visitor, manager, success: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "IAnimationGraphManagerHolder_6b7b30.h"

class NiQuaternion
{
public:
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

class BShkbAnimationGraph
{
public:
    bool Functionbd3040(const BSFixedString& a_name, bool a_input);                 // callee at 0xbd3040
    bool Functionbd3100(const BSFixedString& a_name, float a_input);                // callee at 0xbd3100
    bool Functionbd31d0(const BSFixedString& a_name, std::int32_t a_input);         // callee at 0xbd31d0
    bool Functionbd32e0(const BSFixedString& a_name, const NiQuaternion& a_input);  // callee at 0xbd32e0
};

// The memory context the walks over animation graphs run in.
constexpr std::uint32_t kAnimationMemContext = 0x3A;

// Walks the manager's graphs under its lock until the visitor asks to stop.
template <class V>
inline void VisitManagerGraphs(BSAnimationGraphManager_6b7b30* a_owner, V& a_visitor)
{
    AutoMemContext    context(kAnimationMemContext);
    SpinGuard_6b7b30  guard(a_owner->lock);
    GraphVisit_6b7b30 result = kContinue_6b7b30;
    for (std::uint32_t i = 0; i < a_owner->graphs.size && result == kContinue_6b7b30; ++i) {
        result = a_visitor.Visit(a_owner->graphs.Data()[i]);
    }
}

// Sets a variable that holds a truth value.
inline bool SetVariable(BShkbAnimationGraph& a_graph, const BSFixedString& a_name, const bool& a_input)
{
    return a_graph.Functionbd3040(a_name, a_input);
}

// Sets a variable that holds a floating-point number.
inline bool SetVariable(BShkbAnimationGraph& a_graph, const BSFixedString& a_name, const float& a_input)
{
    return a_graph.Functionbd3100(a_name, a_input);
}

// Sets a variable that holds a whole number.
inline bool SetVariable(BShkbAnimationGraph& a_graph, const BSFixedString& a_name, const std::int32_t& a_input)
{
    return a_graph.Functionbd31d0(a_name, a_input);
}

// Sets a variable that holds a rotation.
inline bool SetVariable(BShkbAnimationGraph& a_graph, const BSFixedString& a_name, const NiQuaternion& a_input)
{
    return a_graph.Functionbd32e0(a_name, a_input);
}

// Writes a value to the named variable of each graph it visits.
template <class T>
struct SetVariableFunctor
{
    // Keeps its own copies of the name and the value.
    SetVariableFunctor(const BSFixedString& a_name, const T& a_input) :
        name(a_name), input(a_input), success(true)
    {}

    // Handles one graph and always asks for the next one.
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph)
    {
        BShkbAnimationGraph* const graph = static_cast<BShkbAnimationGraph*>(a_graph.graph);
        if (graph) {
            success = SetVariable(*graph, name, input) || success;
        }
        return kContinue_6b7b30;
    }

    BSFixedString name;     // 00
    T             input;    // 08
    bool          success;  // after the value
};
static_assert(offsetof(SetVariableFunctor<bool>, success) == 0x9, "SetVariableFunctor<bool>::success offset");
static_assert(offsetof(SetVariableFunctor<float>, success) == 0xC, "SetVariableFunctor<float>::success offset");
static_assert(offsetof(SetVariableFunctor<std::int32_t>, success) == 0xC, "SetVariableFunctor<std::int32_t>::success offset");
static_assert(offsetof(SetVariableFunctor<NiQuaternion>, success) == 0x18, "SetVariableFunctor<NiQuaternion>::success offset");

class IAnimationGraphManagerHolder : public IAnimationGraphManagerHolder_6b7b30
{
public:
    bool SetIntImpl(const BSFixedString& a_name, const std::int32_t& a_input);      // compared: 0x5554f0
    bool SetFloatImpl(const BSFixedString& a_name, const float& a_input);           // compared: 0x555650
    bool Function555950(const BSFixedString& a_name, const NiQuaternion& a_input);  // compared: 0x555950
    bool SetBoolImpl(const BSFixedString& a_name, const bool& a_input);             // compared: 0x555ac0
};
