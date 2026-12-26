// Source exposure: mixed (CrashLogger layout names; the pinned image listing; through BSFixedString.h, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8752f0 CombatBehaviorTreeNode::CombatBehaviorTreeNode
// Adapted bodies: none
#include "CombatBehaviorTreeNode_8752f0.h"

// Makes a node with an empty name, no parent and no children.
CombatBehaviorTreeNode::CombatBehaviorTreeNode() :
    name(), parent(nullptr), children{ nullptr, 0 }
{
}
