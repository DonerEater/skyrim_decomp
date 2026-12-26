// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_b_o2.cpp:491 BShkbAnimationGraph::GetWordVariableImplHelper<float> (CC0-1.0)
// Adapted bodies: BShkbAnimationGraph::GetWordVariable; it follows the merged unit BShkbAnimationGraph_bd6aa0.cpp, and the test and the copy of the value are those of the cited body
// BShkbAnimationGraph: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// variableSet, found, index, T: GUESS(low)
#pragma once

#include "BShkbAnimationGraph_bd5830.h"

// Reads a variable of one word, as the member of the word that a_member names.
template <class T>
inline bool BShkbAnimationGraph::GetWordVariable(const BSFixedString& a_variableName, T hkbVariableValue::*a_member, T& a_out) const
{
    bool found = false;
    hkbVariableValueSet* variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->variableIndices.Find(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            a_out = variableSet->m_wordVariableValues._data[index].*a_member;
            found = true;
        }
    }
    return found;
}
