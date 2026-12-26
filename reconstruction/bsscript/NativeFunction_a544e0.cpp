// Source exposure: mixed (the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: adapted from the Fallout 4 decompilation, with types, constants and calls from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa544e0 BSScript::NativeFunction<TESObjectREFR, bool, BGSImpactDataSet*, const BSFixedString&, float, float, float, float, bool, bool>::NativeFunction
// CI hash: 0xa544e0 ??0?$NativeFunction@VTESObjectREFR@@_NPEAVBGSImpactDataSet@@AEBVBSFixedString@@MMMM_N_N@BSScript@@QEAA@PEBD0P6A_NPEAVScriptMachine@1@IPEAVTESObjectREFR@@PEAVBGSImpactDataSet@@AEBVBSFixedString@@MMMM_N5@ZPEAPEAV21@@Z
// Adapted bodies: BSScript::NativeFunction::NativeFunction, from momusdigital/f4_decomp
// src/f4global/f4g_141422950.cpp, revision ac7151ed, CC0-1.0.
#include "NativeFunction_a544e0.h"

namespace BSScript
{
    // Describes a script function of a reference that takes an impact data set, a name, four numbers and two flags and returns a flag.
    template <>
    NativeFunction<TESObjectREFR, bool, BGSImpactDataSet*, const BSFixedString&, float, float, float, float, bool, bool>::NativeFunction(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine) :
        NativeFunctionBase(a_name, a_className, false, 8),
        callback(a_callback)
    {
        AutoMemContext context(kScriptContext);
        SetReturnType(ValueType::kBool);
        SetParameterType(0, GetObjectType<BGSImpactDataSet>(*a_machine));
        SetParameterType(1, ValueType::kString);
        SetParameterType(2, ValueType::kFloat);
        SetParameterType(3, ValueType::kFloat);
        SetParameterType(4, ValueType::kFloat);
        SetParameterType(5, ValueType::kFloat);
        SetParameterType(6, ValueType::kBool);
        SetParameterType(7, ValueType::kBool);
    }
}
