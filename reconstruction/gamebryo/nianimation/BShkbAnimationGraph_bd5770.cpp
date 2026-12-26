// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd5770 BShkbAnimationGraph_bd5770::GetGraphVariableInt
// CI hash: 0xbd5770 ?GetGraphVariableInt@BShkbAnimationGraph_bd5770@@QEBA_NAEBVBSFixedString@@AEAH@Z
// Adapted bodies: GetGraphVariableInt, from GetGraphVariableBool (reconstruction/gamebryo/nianimation/BShkbAnimationGraph_bd5830.cpp)
#include "BShkbAnimationGraph_bd5770.h"

// Reads the named graph variable into a_out; returns false when it is not found.
bool BShkbAnimationGraph_bd5770::GetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t& a_out) const
{
    bool found = false;
    hkbVariableValueSet* variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->variableIndices.Find(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            a_out = variableSet->m_wordVariableValues._data[index].i;
            found = true;
        }
    }
    return found;
}
