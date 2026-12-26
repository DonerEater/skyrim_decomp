// 0x942370 Function942370
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_942370.h"

// Invokes the script method with one numeric argument and returns whether the result is boolean true.
bool Function942370(const ScriptValue_942370* target, double argument)
{
    ScriptValue_942370 arg;
    ScriptValue_942370 result;
    arg.SetNumber(argument);
    InvokeScriptMethod_942370(
        target->objectInterface,
        target->value.managed,
        &result,
        g_methodName_942370,
        &arg,
        1,
        (target->typeFlags & 0x8Fu) == 8u);
    return (result.typeFlags & 0x8Fu) == 2u && result.value.boolean;
}
