// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of CombatBehaviorTree_8c4bd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class name is from the image's run-time type information, the constructor from the pinned image listing
// CombatBehaviorTreeNodeObject2: EXE_RTTI STANDIN; a view of the node class of CombatBehaviorTreeNodeObject_55f3e0.h, whose base declares no constructor and which cannot be included beside CombatBehaviorTree_8c4bd0.h
// arg0, arg1, a_arg0, a_arg1: GUESS(low)
// CombatBehaviorTreeHeapNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there
#pragma once

#include "CombatBehaviorTree_8c4bd0.h"

// A node that builds its behavior with two arguments.
template <class T, class ARG0, class ARG1>
class CombatBehaviorTreeNodeObject2 : public CombatBehaviorTreeHeapNode
{
public:
    // Keeps the arguments until the behavior is built.
    CombatBehaviorTreeNodeObject2(const ARG0& a_arg0, const ARG1& a_arg1) : arg0(a_arg0), arg1(a_arg1) {}
    ~CombatBehaviorTreeNodeObject2() override;  // declared only, like the one of CombatBehaviorTreeNodeObject1 in the tree header

    ARG0 arg0;  // 28
    ARG1 arg1;
};
