// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbVariableValueSet: EXE_RTTI STANDIN; the class of the table that its constructor stores
// hkbVariableValueSet::FinishLoadedObject: GUESS(low); named for what the body does
// wordVariableValues, quadVariableValues, variantVariableValues, hkbVariableValue, hkRefVariant: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbVariableValueSet::Copy, a_other, hkbVariableValue::SetReal, value, a_value: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkbNode.h"

class hkRefVariant;
struct hkVector4;

// The bits of an int, a float or a bool, whichever the variable is.
struct hkbVariableValue
{
    void SetReal(float a_value) { value = reinterpret_cast<const std::int32_t&>(a_value); }

    std::int32_t value;  // 00
};

class hkbVariableValueSet : public hkReferencedObject
{
public:
    // An empty set.
    hkbVariableValueSet() :
        wordVariableValues(nullptr),
        quadVariableValues(nullptr),
        variantVariableValues(nullptr)
    {}
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbVariableValueSet(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Takes over the values of another set.
    void Copy(const hkbVariableValueSet* a_other);  // callee at 0xadc1a0, declared only

    hkArray<hkbVariableValue> wordVariableValues;     // 10
    hkArray<hkVector4>        quadVariableValues;     // 20
    hkArray<hkRefVariant>     variantVariableValues;  // 30
};
static_assert(sizeof(hkbVariableValueSet) == 0x40, "hkbVariableValueSet size");
