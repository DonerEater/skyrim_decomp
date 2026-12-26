// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd56b0 BShkbAnimationGraph_bd56b0::GetGraphVariableFloat
// CI hash: 0xbd56b0 ?GetGraphVariableFloat@BShkbAnimationGraph_bd56b0@@QEBA_NAEBVBSFixedString@@AEAM@Z
// Adapted bodies: GetGraphVariableFloat, from GetGraphVariableBool (reconstruction/gamebryo/nianimation/BShkbAnimationGraph_bd5830.cpp)
#include "BShkbAnimationGraph_bd56b0.h"

// Reads the named graph variable into a_out; returns false when it is not found.
bool BShkbAnimationGraph_bd56b0::GetGraphVariableFloat(const BSFixedString& a_variableName, float& a_out) const
{
    bool found = false;
    hkbVariableValueSet* variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->variableIndices.Find(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            a_out = variableSet->m_wordVariableValues._data[index].f;
            found = true;
        }
    }
    return found;
}
