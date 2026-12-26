// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb1b060 hkbRealVariableSequencedData::Update
// CI hash: 0xb1b060 ?Update@hkbRealVariableSequencedData@@UEBAXPEAVhkbNode@@AEBVhkbContext@@MAEAUhkbEventQueue@@PEBVhkbSymbolIdMap@@AEAH@Z
// Adapted bodies: none
#include "hkbRealVariableSequencedData_b1b060.h"

// Sets the variable of the character's behaviour graph to the value at a_time. Between two samples the value is interpolated.
void hkbRealVariableSequencedData::Update(hkbNode*, const hkbContext& a_context, float a_time, hkbEventQueue&, const hkbSymbolIdMap* a_symbolIdMap,
    std::int32_t& a_nextSample) const
{
    const std::int32_t count = samples._size;
    if (count == 0) {
        return;
    }
    while (a_nextSample < count && a_time >= samples._data[a_nextSample].time) {
        ++a_nextSample;
    }
    float value;
    if (a_nextSample == 0) {
        value = samples._data[0].value;
    } else if (a_nextSample == count) {
        value = samples._data[count - 1].value;
    } else {
        const Sample& previous = samples._data[a_nextSample - 1];
        const Sample& next = samples._data[a_nextSample];
        const float fraction = (a_time - previous.time) / (next.time - previous.time);
        value = (1.0f - fraction) * previous.value + fraction * next.value;
    }

    const hkbSymbolIdMap* variableIdMap = a_context.character->behaviorGraph->variableIDMap;
    const std::int32_t index = a_symbolIdMap->sub_140A14480(variableIdMap, variableIndex);
    if (index != -1) {
        a_context.character->behaviorGraph->variableValueSet->wordVariableValues._data[index].SetReal(value);
    }
}
