// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged setters beside it, such as 0xbd6aa0 (gamebryo/nianimation/BShkbAnimationGraph_bd6aa0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd6860 BShkbAnimationGraphbd6920::SetQuadVariablebd6860
// Adapted bodies: FindEntry, in BShkbAnimationGraph_bd6920.h, from VariableIndexTable::Find of the merged gamebryo/nianimation/BShkbAnimationGraph_bd5830.h; the setter follows SetGraphVariableInt of the merged BShkbAnimationGraph_bd6aa0.cpp beside it
#include "BShkbAnimationGraph_bd6860.h"

// Stores four floats in the named graph variable; returns false when the variable is not found.
bool BShkbAnimationGraphbd6920::SetQuadVariablebd6860(const BSFixedString& a_variableName, const Quadbd6920& a_in)
{
    bool                   found = false;
    QuadVariableSetbd6920* set = reinterpret_cast<QuadVariableSetbd6920*>(BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph));
    if (set) {
        const VariableIndexEntry* entry = FindEntry(projectDBData->variableIndices, a_variableName);
        if (entry) {
            set->quadVariableValues._data[set->wordVariableValues._data[entry->index].i] = a_in;
            found = true;
        }
    }
    return found;
}
