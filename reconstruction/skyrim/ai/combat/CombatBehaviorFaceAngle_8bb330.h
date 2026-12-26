// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_d_f4.cpp declares CombatBehaviorFaceAngle::aimController, CombatBehaviorFaceAngle::angle (read for names only; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatBehaviorFaceAngle, CombatBehaviorFaceAngle::CombatBehaviorFaceAngle: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatBehaviorFaceAngle::aimController, CombatBehaviorFaceAngle::angle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
#pragma once

#include "CombatPath.h"

class CombatBehaviorFaceAngle
{
public:
    CombatBehaviorFaceAngle(float a_angle, bool a_relative);

    NiPointer<CombatAimController> aimController;  // 00
    float                          angle;          // 08
};
