// Source exposure: mixed (the pinned image listing; through hkbVariableValueSet_adfe00.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkBool.h, sibling declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbVariableBindingSetUtils, updateBindingInt: CRASHLOGGER_PDB(59818@2026.10.24); the functions are updateBindingInt8, updateBindingInt16 and updateBindingInt32 there, one template is a guess
// memberType: CRASHLOGGER_PDB(59818@2026.10.24); member of Binding there, at the same offset
// VariableBinding, VariableBindingState: GUESS(low) STANDIN; partial views, only what these functions read
// BindingMemberType, kBool, kInt8, kUint8, kInt16, kUint16, kInt32, kUint32, kReal, minValues, maxValues, boolChanged: GUESS(low)
// Clamp, Integer, T, a_state, a_binding, a_variable, a_variableIndex, a_member, a_noteChange, a_clamp, a_toVariable, a_value, a_min, a_max: GUESS(low)
// number, value, oldValue, member, unk00, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkbVariableValueSet_adfe00.h"

// The type of the member that a variable is bound to. The numbers are the ones the functions test; what each stands for is read from
// how the member is then used.
enum BindingMemberType : std::uint8_t
{
    kBool = 1,
    kInt8 = 3,
    kUint8 = 4,
    kInt16 = 5,
    kUint16 = 6,
    kInt32 = 7,
    kUint32 = 8,
    kReal = 11
};

struct VariableBinding
{
    std::uint8_t      unk00[0x22];  // 00
    BindingMemberType memberType;   // 22
};

struct VariableBindingState
{
    std::uint8_t            unk00[0x40];  // 00
    const hkbVariableValue* minValues;    // 40
    const hkbVariableValue* maxValues;    // 48
    std::uint8_t            unk50[0xC];   // 50
    bool                    boolChanged;  // 5C
};
static_assert(offsetof(VariableBindingState, boolChanged) == 0x5C, "boolChanged offset");

class hkbVariableBindingSetUtils
{
public:
    // Copies between an integer variable and the member it is bound to: into the variable when a_toVariable is set,
    // otherwise into the member. A value for the variable is kept in the variable's range when a_clamp is set.
    // Integer is the type of the variable.
    template <class Integer>
    static void updateBindingInt(VariableBindingState& a_state, const VariableBinding& a_binding, hkbVariableValue* a_variable,
        std::int32_t a_variableIndex, void* a_member, bool a_noteChange, bool a_clamp, bool a_toVariable);  // compared: 0xb1f140, 0xb1f2a0 and 0xb1f400
};

// The value nearest to a_value from a_min to a_max.
template <class T>
inline T Clamp(T a_value, T a_min, T a_max)
{
    return a_value < a_min ? a_min : (a_value > a_max ? a_max : a_value);
}

template <class Integer>
void hkbVariableBindingSetUtils::updateBindingInt(VariableBindingState& a_state, const VariableBinding& a_binding, hkbVariableValue* a_variable,
    std::int32_t a_variableIndex, void* a_member, bool a_noteChange, bool a_clamp, bool a_toVariable)
{
    const Integer& number = *reinterpret_cast<const Integer*>(a_variable);
    Integer        value;
    switch (a_binding.memberType) {
    case kBool:
        if (a_toVariable) {
            a_variable->value = *static_cast<const hkBool*>(a_member);
        } else {
            hkBool&      member = *static_cast<hkBool*>(a_member);
            const hkBool oldValue = member;
            member = number != 0;
            if (a_noteChange && (oldValue.value != 0) != (member.value != 0)) {
                a_state.boolChanged = true;
            }
        }
        return;
    case kInt8:
    case kUint8:
        if (a_toVariable) {
            value = static_cast<Integer>(*static_cast<const std::int8_t*>(a_member));
        } else {
            *static_cast<std::int8_t*>(a_member) = static_cast<std::int8_t>(number);
            return;
        }
        break;
    case kInt16:
    case kUint16:
        if (a_toVariable) {
            value = static_cast<Integer>(*static_cast<const std::int16_t*>(a_member));
        } else {
            *static_cast<std::int16_t*>(a_member) = static_cast<std::int16_t>(number);
            return;
        }
        break;
    case kInt32:
    case kUint32:
        if (a_toVariable) {
            value = static_cast<Integer>(*static_cast<const std::int32_t*>(a_member));
        } else {
            *static_cast<std::int32_t*>(a_member) = number;
            return;
        }
        break;
    case kReal:
        if (a_toVariable) {
            value = static_cast<Integer>(*static_cast<const float*>(a_member));
        } else {
            *static_cast<float*>(a_member) = static_cast<float>(number);
            return;
        }
        break;
    default:
        return;
    }
    if (a_clamp) {
        value = Clamp(value, static_cast<Integer>(a_state.minValues[a_variableIndex].value), static_cast<Integer>(a_state.maxValues[a_variableIndex].value));
    }
    a_variable->value = value;
}
