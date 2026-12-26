// Source exposure: mixed (the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: adapted from the Fallout 4 decompilation, with types, constants and calls from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa5e330 BSScript::NativeFunction<TESObjectWEAP, void, TESObjectREFR*, TESAmmo*>::NativeFunction
// CI hash: 0xa5e330 ??0?$NativeFunction@VTESObjectWEAP@@XPEAVTESObjectREFR@@PEAVTESAmmo@@@BSScript@@QEAA@PEBD0P6AXPEAVScriptMachine@1@IPEAVTESObjectWEAP@@PEAVTESObjectREFR@@PEAVTESAmmo@@@ZPEAPEAV21@@Z
// Adapted bodies: BSScript::NativeFunction::NativeFunction, from momusdigital/f4_decomp
// src/f4global/f4g_141422950.cpp, revision ac7151ed, CC0-1.0.
#include "NativeFunction_a5e330.h"

namespace BSScript
{
    // Describes a script function of a weapon that takes a reference and ammunition and returns nothing.
    template <>
    NativeFunction<TESObjectWEAP, void, TESObjectREFR*, TESAmmo*>::NativeFunction(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine) :
        NativeFunctionBase(a_name, a_className, false, 2),
        callback(a_callback)
    {
        AutoMemContext context(kScriptContext);
        SetReturnType(ValueType::kNone);
        SetParameterType(0, GetObjectType<TESObjectREFR>(*a_machine));
        SetParameterType(1, GetObjectType<TESAmmo>(*a_machine));
    }
}
