// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0xbd6db0 hkbVariableValueSet::GetVector
// CI hash: 0xbd6db0 ?GetVector@hkbVariableValueSet@@QEBAAEBUQuadValue@@H@Z
// 0xbd6dd0 hkbVariableValueSet::GetQuaternion
// CI hash: 0xbd6dd0 ?GetQuaternion@hkbVariableValueSet@@QEBAAEBUQuadValue@@H@Z
// 0xbd6e00 hkbVariableValueSet::GetFloat
// CI hash: 0xbd6e00 ?GetFloat@hkbVariableValueSet@@QEBAMH@Z
// 0xbd6e50 hkbVariableValueSet::SetVector
// CI hash: 0xbd6e50 ?SetVector@hkbVariableValueSet@@QEAAXHAEBUQuadValue@@@Z
// 0xbd6e70 hkbVariableValueSet::SetQuaternion
// CI hash: 0xbd6e70 ?SetQuaternion@hkbVariableValueSet@@QEAAXHAEBUQuadValue@@@Z
// 0xbd6ea0 hkbVariableValueSet::SetFloat
// CI hash: 0xbd6ea0 ?SetFloat@hkbVariableValueSet@@QEAAXHM@Z
// 0xbd6ec0 hkbVariableValueSet::SetBool
// CI hash: 0xbd6ec0 ?SetBool@hkbVariableValueSet@@QEAAXH_N@Z
#include "hkbVariableValueSet_bd6db0.h"

// Returns the four floats of a vector variable; the variable's word is their index.
const QuadValue& hkbVariableValueSet::GetVector(std::int32_t a_index) const
{
    return m_quadVariableValues._data[m_wordVariableValues._data[a_index].word];
}

// Returns the four floats of a quaternion variable; the variable's word is their index.
const QuadValue& hkbVariableValueSet::GetQuaternion(std::int32_t a_index) const
{
    return m_quadVariableValues._data[m_wordVariableValues._data[a_index].word];
}

// Returns a variable's word read as a float.
float hkbVariableValueSet::GetFloat(std::int32_t a_index) const
{
    return m_wordVariableValues._data[a_index].GetFloat();
}

// Replaces the four floats of a vector variable; the variable's word is their index.
void hkbVariableValueSet::SetVector(std::int32_t a_index, const QuadValue& a_value)
{
    m_quadVariableValues._data[m_wordVariableValues._data[a_index].word] = a_value;
}

// Replaces the four floats of a quaternion variable; the variable's word is their index.
void hkbVariableValueSet::SetQuaternion(std::int32_t a_index, const QuadValue& a_value)
{
    m_quadVariableValues._data[m_wordVariableValues._data[a_index].word] = a_value;
}

// Stores a float in a variable's word.
void hkbVariableValueSet::SetFloat(std::int32_t a_index, float a_value)
{
    m_wordVariableValues._data[a_index].SetFloat(a_value);
}

// Stores a flag in a variable's word, as 0 or 1.
void hkbVariableValueSet::SetBool(std::int32_t a_index, bool a_value)
{
    m_wordVariableValues._data[a_index].SetBool(a_value);
}
