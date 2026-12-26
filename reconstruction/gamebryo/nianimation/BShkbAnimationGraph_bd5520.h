// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_b_o2.cpp:491 BShkbAnimationGraph::GetWordVariableImplHelper<float> (CC0-1.0)
// Adapted bodies: BShkbAnimationGraph::GetQuadVariable; it copies the value as raw bytes, as the cited body does
// BShkbAnimationGraph: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// variableSet, found, entry, quadIndex, T: GUESS(low)
#pragma once

#include <cstring>

#include "BShkbAnimationGraph_bd5830.h"

// Reads a variable of four floats. Its word holds the place in the list of such values.
template <class T>
inline bool BShkbAnimationGraph::GetQuadVariable(const BSFixedString& a_variableName, T& a_out) const
{
    static_assert(sizeof(T) == sizeof(hkVector4), "four floats");
    bool found = false;
    hkbVariableValueSet* variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const VariableIndexEntry* entry = projectDBData->variableIndices.FindEntry(a_variableName);
        if (entry) {
            const std::int32_t quadIndex = variableSet->m_wordVariableValues._data[entry->index].i;
            // The list holds vectors and quaternions alike, so the value is copied as raw bytes.
            std::memcpy(&a_out, &variableSet->m_quadVariableValues._data[quadIndex], sizeof(a_out));
            found = true;
        }
    }
    return found;
}
