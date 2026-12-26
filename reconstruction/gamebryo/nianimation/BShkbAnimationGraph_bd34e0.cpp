// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd34e0 BShkbAnimationGraph::GetGraphVariableInt
// CI hash: 0xbd34e0 ?GetGraphVariableInt@BShkbAnimationGraph@@QEBA_NAEBVBSFixedString@@AEAH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_b_o2.cpp:491 BShkbAnimationGraph::GetWordVariableImplHelper<float> (CC0-1.0)
// Adapted bodies: BShkbAnimationGraph::GetWordVariable, defined and cited in BShkbAnimationGraph_bd3420.h
#include "BShkbAnimationGraph_bd34e0.h"

// Reads the named graph variable into a_out as an integer; returns false when it is not found.
bool BShkbAnimationGraph::GetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t& a_out) const
{
    return GetWordVariable(a_variableName, &hkbVariableValue::i, a_out);
}
