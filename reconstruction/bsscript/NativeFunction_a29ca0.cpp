// Source exposure: mixed (the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: adapted from the Fallout 4 decompilation, with types, constants and calls from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa29ca0 BSScript::NativeFunction<StaticFunctionTag, Actor*, float, float, float, float>::NativeFunction
// CI hash: 0xa29ca0 ??0?$NativeFunction@UStaticFunctionTag@BSScript@@PEAVActor@@MMMM@BSScript@@QEAA@PEBD0P6APEAVActor@@PEAVScriptMachine@1@IPEAUStaticFunctionTag@1@MMMM@ZPEAPEAV31@@Z
// Adapted bodies: BSScript::NativeFunction::NativeFunction, from momusdigital/f4_decomp
// src/f4global/f4g_141422950.cpp, revision ac7151ed, CC0-1.0.
#include "NativeFunction_a29ca0.h"

namespace BSScript
{
    // Describes a global script function that takes four numbers and returns an actor.
    template <>
    NativeFunction<StaticFunctionTag, Actor*, float, float, float, float>::NativeFunction(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine) :
        NativeFunctionBase(a_name, a_className, true, 4),
        callback(a_callback)
    {
        AutoMemContext context(kScriptContext);
        SetReturnObject<Actor>(*a_machine);
        SetParameterType(0, ValueType::kFloat);
        SetParameterType(1, ValueType::kFloat);
        SetParameterType(2, ValueType::kFloat);
        SetParameterType(3, ValueType::kFloat);
    }
}
