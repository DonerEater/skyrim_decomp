// Source exposure: mixed (the executable's run-time type information; permitted sibling game code, CrashLogger PDB names and community declarations through the included FreeFunction_c41680.h; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0xb071b0 (bshavok/hkbDampingModifier_b071b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbRigidBodyRagdollControlsModifier: EXE_RTTI STANDIN; Modify is in slot 0x17 of its vftable. Declared without bases or virtual functions, because hkbNode.h and hkpWorld_b5a190.h each declare their own hkReferencedObject
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbGeneratorOutput: GUESS(low); as in the merged hkbExtractRagdollPoseModifier_b15e50.h, for functions of the same slot
// Modify, Functionb289d0, a_context, a_output: GUESS(low); the first is named as in the merged hkbExtractRagdollPoseModifier_b15e50.h
// g_timerName19e4c50: GUESS(low); a string in the image, named by address
// BeginTimer, EndTimer: from FreeFunction_c41680.h, labelled there
#pragma once

#include "FreeFunction_c41680.h"

class hkbContext;
struct hkbGeneratorOutput;

extern const char g_timerName19e4c50[];

class hkbRigidBodyRagdollControlsModifier
{
public:
    void Modify(const hkbContext& a_context, hkbGeneratorOutput& a_output);  // compared: 0xb17110
    void Functionb289d0(hkbGeneratorOutput& a_output);  // callee at 0xb289d0; a guess: sets how the rigid bodies follow the animation
};
