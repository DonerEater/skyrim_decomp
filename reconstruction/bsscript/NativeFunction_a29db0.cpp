// Source exposure: mixed (the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: adapted from the Fallout 4 decompilation, with types, constants and calls from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa29db0 BSScript::NativeFunction<StaticFunctionTag, TESObjectREFR*, BGSListForm*, float, float, float, float>::NativeFunction
// CI hash: 0xa29db0 ??0?$NativeFunction@UStaticFunctionTag@BSScript@@PEAVTESObjectREFR@@PEAVBGSListForm@@MMMM@BSScript@@QEAA@PEBD0P6APEAVTESObjectREFR@@PEAVScriptMachine@1@IPEAUStaticFunctionTag@1@PEAVBGSListForm@@MMMM@ZPEAPEAV31@@Z
// Adapted bodies: BSScript::NativeFunction::NativeFunction, from momusdigital/f4_decomp
// src/f4global/f4g_141422950.cpp, revision ac7151ed, CC0-1.0.
#include "NativeFunction_a29db0.h"

namespace BSScript
{
    // Describes a global script function that takes a form list and four numbers and returns a reference.
    template <>
    NativeFunction<StaticFunctionTag, TESObjectREFR*, BGSListForm*, float, float, float, float>::NativeFunction(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine) :
        NativeFunctionBase(a_name, a_className, true, 5),
        callback(a_callback)
    {
        AutoMemContext context(kScriptContext);
        SetReturnObject<TESObjectREFR>(*a_machine);
        SetParameterType(0, GetObjectType<BGSListForm>(*a_machine));
        SetParameterType(1, ValueType::kFloat);
        SetParameterType(2, ValueType::kFloat);
        SetParameterType(3, ValueType::kFloat);
        SetParameterType(4, ValueType::kFloat);
    }
}
