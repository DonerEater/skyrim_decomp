// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; through the merged units, sibling symbol map; the executable's run-time type information).
// Code origin: drafted from the pinned image listing; names are labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcfa30 BShkbAnimationGraph::GetVariableNamesbcfa30
// Adapted bodies: none in this file; the included headers name those of the array and the table
#include "BShkbAnimationGraph_bcfa30.h"

// Replaces a list of names by the names of all variables of the project.
void BShkbAnimationGraph::GetVariableNamesbcfa30(BSScrapArray<BSFixedString>& a_names) const
{
    a_names.Clear();
    a_names.SetAllocSize(projectDBData->variableIndices.Count());
    using ConstIterator = BSTHashMap<BSFixedString, std::int32_t>::ConstIterator;
    ConstIterator       it = projectDBData->variableIndices.BeginImpl();
    const ConstIterator end = projectDBData->variableIndices.EndImpl();
    for (; it != end; ++it) {
        a_names.Add(it.pCurr->Key);
    }
}
