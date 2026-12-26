// Source exposure: mixed (CrashLogger PDB names; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing; the work is in SetWordVariableImplHelper of the included ProjectDBData_bd3040.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_e_o2.cpp:568
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd31d0 BShkbAnimationGraph::SetGraphVariableInt
// Adapted bodies: none here; ProjectDBData_bd3040.h names the source of SetWordVariableImplHelper.
#include "BShkbAnimationGraph_bd31d0.h"

// Stores an integer in the named graph variable; returns false when the variable is not found.
// CrashLogger gives the name to 0xbd6aa0 too, where the body is the same, so at most one of the two can be right.
// guess: that one is the compiled copy of the helper the cited sibling calls SetWordVariableImplHelper.
bool BShkbAnimationGraph::SetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t a_in)
{
    return SetWordVariableImplHelper(a_variableName, a_in);
}
