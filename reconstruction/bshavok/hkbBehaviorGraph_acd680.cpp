// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xacd680 hkbBehaviorGraph::CreateVariableValues
// CI hash: 0xacd680 ?CreateVariableValues@hkbBehaviorGraph@@QEAAXXZ
// Adapted bodies: none
#include "hkbBehaviorGraph_acd680.h"

// Copies the initial values of the graph's variables, unless there are none or the graph has its own set already.
void hkbBehaviorGraph::CreateVariableValues()
{
    if (data._ptr != nullptr && data._ptr->variableInfos._size > 0 && variableValueSet == nullptr) {
        variableValueSet = new hkbVariableValueSet;
        variableValueSet->Copy(data._ptr->variableInitialValues);
    }
}
