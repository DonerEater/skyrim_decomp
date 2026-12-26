// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; layouts and slots come from the listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_b_f5.cpp:381
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:1174 (an older version; read after drafting, nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode: EXE_RTTI
// BSFadeNode::HasAddonMarkerFlag, NiTimeController, NiTimeController::StartAnimations: CRASHLOGGER_PDB(59818@2026.10.24); the names of the merged units
// StartAnimations::a_object, HasAddonMarkerFlag::a_node: GUESS(low); the merged unit has a member function without a parameter, the cited Fallout 4 body a static one that is given the node; the image passes the result of AsNode, a node of any class
// The types of the included headers are declared and labelled there
#pragma once

#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../gamebryo/nianimation/BSAnimationGraphManager_7f9e80.h"
#include "Projectile_7fa910.h"

// Partial view: only the call used here, which takes a node of any kind.
class BSFadeNode : public NiNode
{
public:
    static bool HasAddonMarkerFlag(NiNode* a_node);  // callee at 0x2e63b0
};

// Partial view: only the static call, without the base.
class NiTimeController
{
public:
    static void StartAnimations(NiObjectNET* a_object);  // callee at 0xef84e0
};
