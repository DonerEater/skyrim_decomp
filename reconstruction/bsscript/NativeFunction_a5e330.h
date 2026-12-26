// Source exposure: mixed (the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: the function body is adapted from the Fallout 4 decompilation, with types, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141422950.cpp:125
// SPDX-License-Identifier: CC0-1.0
// Function names and types are explained in NativeFunction_a29ca0.h.
// BSScript::GetObjectType: GUESS(low); the forms for the types of this unit
#pragma once

#include "NativeFunction_a29ca0.h"

namespace BSScript
{
    template <>
    inline ValueType GetObjectType<TESObjectREFR>(ScriptMachine* a_machine)
    {
        ObjectTypePtr type;
        return a_machine->GetScriptObjectType(0x3D, type) ? ValueType(type.ptr) : ValueType(ValueType::kObject);
    }

    template <>
    inline ValueType GetObjectType<TESAmmo>(ScriptMachine* a_machine)
    {
        ObjectTypePtr type;
        return a_machine->GetScriptObjectType(0x2A, type) ? ValueType(type.ptr) : ValueType(ValueType::kObject);
    }
}
