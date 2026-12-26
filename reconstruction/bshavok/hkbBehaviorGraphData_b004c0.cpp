// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb004c0 hkbBehaviorGraphData::hkbBehaviorGraphData
// CI hash: 0xb004c0 ??0hkbBehaviorGraphData@@QEAA@XZ
// Adapted bodies: none
#include "hkbBehaviorGraphData_b004c0.h"

// Empty arrays, an empty set of initial values and no names.
hkbBehaviorGraphData::hkbBehaviorGraphData() :
    attributeDefaults(nullptr),
    variableInfos(nullptr),
    characterPropertyInfos(nullptr),
    eventInfos(nullptr),
    variableBounds(nullptr),
    unk60(nullptr),
    stringData{ nullptr }
{
    variableInitialValues = new hkbVariableValueSet;
}
