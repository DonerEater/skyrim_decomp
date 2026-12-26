// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd5520 BShkbAnimationGraph::GetGraphVariableQuaternion
// CI hash: 0xbd5520 ?GetGraphVariableQuaternion@BShkbAnimationGraph@@QEBA_NAEBVBSFixedString@@AEAUhkQuaternion@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_b_o2.cpp:491 BShkbAnimationGraph::GetWordVariableImplHelper<float> (CC0-1.0)
// Adapted bodies: BShkbAnimationGraph::GetQuadVariable, defined and cited in BShkbAnimationGraph_bd5520.h
#include "BShkbAnimationGraph_bd5520.h"

// Reads the named graph variable into a_out as a quaternion; returns false when it is not found.
bool BShkbAnimationGraph::GetGraphVariableQuaternion(const BSFixedString& a_variableName, hkQuaternion& a_out) const
{
    return GetQuadVariable(a_variableName, a_out);
}
