// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbVariableValueSet: EXE_RTTI STANDIN; partial view; that the accessors belong to this class is a guess, from its two arrays and the way they are used; the merged view in bshavok/hkbVariableValueSet_adfe00.h declares no members
// m_wordVariableValues, m_quadVariableValues: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbVariableValue: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the PDB types its one member as a float, but the code stores numbers, flags and indices in it as whole numbers
// QuadValue, x, y, z, w: STANDIN GUESS(low); CrashLogger types the elements as hkVector4, but the compared code copies them without relying on 16-byte alignment, which the merged hkVector4 has
// GetVector, GetQuaternion, GetFloat, SetVector, SetQuaternion, SetFloat, SetBool: GUESS(low); the two functions of each vector and quaternion pair do the same, so which one serves which kind is a guess
// word, number, a_index, a_value: GUESS(low)
// hkReferencedObject, hkArray: from the bshavok headers they are included from, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "hkArray.h"
#include "hkReferencedObject_aa26b0.h"

// The value of a behaviour graph variable that fits in one word. For a variable of four floats it is the index of
// the floats in the set's second array.
struct hkbVariableValue
{
    // Reads the word as the bits of a float.
    float GetFloat() const
    {
        float number;
        std::memcpy(&number, &word, sizeof(number));
        return number;
    }

    // Stores the bits of a float in the word.
    void SetFloat(float a_value) { std::memcpy(&word, &a_value, sizeof(word)); }

    // Stores a flag as 0 or 1.
    void SetBool(bool a_value) { word = a_value; }

    std::int32_t word;  // 0
};
static_assert(sizeof(hkbVariableValue) == 0x4, "hkbVariableValue size");

// Four floats, a vector or a quaternion.
struct QuadValue
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(QuadValue) == 0x10, "QuadValue size");

// The values of a set of behaviour graph variables.
class hkbVariableValueSet : public hkReferencedObject
{
public:
    const QuadValue& GetVector(std::int32_t a_index) const;                      // compared: 0xbd6db0
    const QuadValue& GetQuaternion(std::int32_t a_index) const;                  // compared: 0xbd6dd0
    float            GetFloat(std::int32_t a_index) const;                       // compared: 0xbd6e00
    void             SetVector(std::int32_t a_index, const QuadValue& a_value);  // compared: 0xbd6e50
    void SetQuaternion(std::int32_t a_index, const QuadValue& a_value);          // compared: 0xbd6e70
    void SetFloat(std::int32_t a_index, float a_value);                          // compared: 0xbd6ea0
    void SetBool(std::int32_t a_index, bool a_value);                            // compared: 0xbd6ec0

    hkArray<hkbVariableValue> m_wordVariableValues;  // 10
    hkArray<QuadValue>        m_quadVariableValues;  // 20
};
static_assert(offsetof(hkbVariableValueSet, m_wordVariableValues) == 0x10, "m_wordVariableValues offset");
static_assert(offsetof(hkbVariableValueSet, m_quadVariableValues) == 0x20, "m_quadVariableValues offset");
