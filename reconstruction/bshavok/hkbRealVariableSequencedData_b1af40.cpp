// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkArrayUtil.h, sibling-build symbol names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb1af40 hkbRealVariableSequencedData::hkbRealVariableSequencedData
// CI hash: 0xb1af40 ??0hkbRealVariableSequencedData@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "hkbRealVariableSequencedData_b1af40.h"

#include "hkArrayResize.h"

// Copies the samples into an array of its own.
hkbRealVariableSequencedData::hkbRealVariableSequencedData(const hkbRealVariableSequencedData& a_other) :
    hkbSequencedData(a_other),
    samples(nullptr),
    variableIndex(a_other.variableIndex)
{
    hkArrayResize::Assign(samples, a_other.samples);
}
