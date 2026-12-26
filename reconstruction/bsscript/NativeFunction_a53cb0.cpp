// Source exposure: mixed (the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: adapted from the Fallout 4 decompilation, with types, constants and calls from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa53cb0 BSScript::NativeFunction<TESObjectREFR, BGSLocation*>::NativeFunction
// CI hash: 0xa53cb0 ??0?$NativeFunction@VTESObjectREFR@@PEAVBGSLocation@@$$V@BSScript@@QEAA@PEBD0P6APEAVBGSLocation@@PEAVScriptMachine@1@IPEAVTESObjectREFR@@@ZPEAPEAV31@@Z
// Adapted bodies: BSScript::NativeFunction::NativeFunction, from momusdigital/f4_decomp
// src/f4global/f4g_141422950.cpp, revision ac7151ed, CC0-1.0.
#include "NativeFunction_a53cb0.h"

namespace BSScript
{
    // Describes a script function of a reference that takes nothing and returns a location.
    template <>
    NativeFunction<TESObjectREFR, BGSLocation*>::NativeFunction(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine) :
        NativeFunctionBase(a_name, a_className, false, 0),
        callback(a_callback)
    {
        AutoMemContext context(kScriptContext);
        SetReturnType(GetObjectType<BGSLocation>(*a_machine));
    }
}
