// Source exposure: mixed (sibling decompilation code; community headers through CombatGroup_81cd70.h; CrashLogger PDB names and layouts through DetectionState_7c6510.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatUtilities, CalculateDistanceSquared: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_ref1, a_ref2, g_lowDetectionDistance20a39d0: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "CombatGroup_81cd70.h"

// Measures distances for the combat AI.
class CombatUtilities
{
public:
    static float CalculateDistanceSquared(const TESObjectREFR* a_ref1, const TESObjectREFR* a_ref2);  // compared callee: 0x86a730
};

// Within this distance a target is always noticed.
extern float g_lowDetectionDistance20a39d0;
