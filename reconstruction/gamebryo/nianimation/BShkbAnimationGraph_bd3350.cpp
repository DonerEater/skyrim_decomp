// Source exposure: mixed (CrashLogger PDB names; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing before the cited sibling body was read; the shape follows the merged unit BShkbAnimationGraph_bd5830.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_b_o2.cpp:574
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd3350 BShkbAnimationGraph::GetGraphVariableBool
// Adapted bodies: BShkbAnimationGraph::GetGraphVariableBool follows the merged 0xbd5830 (BShkbAnimationGraph_bd5830.cpp); the sibling BShkbAnimationGraph::GetWordVariableImplHelper<bool> does the same work.
#include "BShkbAnimationGraph_bd3350.h"

// Reads the named graph variable into a_out as a bool (any non-zero word is true); returns false when it is not found.
// CrashLogger gives the name to 0xbd5830 too, where the body is the same, so at most one of the two can be right.
// guess: that one is the compiled copy of the helper the cited sibling calls GetWordVariableImplHelper.
bool BShkbAnimationGraph::GetGraphVariableBool(const BSFixedString& a_variableName, bool& a_out) const
{
    bool                       found = false;
    hkbVariableValueSet* const variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->FindVariableIndex(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            a_out = variableSet->m_wordVariableValues._data[index].i != 0;
            found = true;
        }
    }
    return found;
}
