// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through the included headers; CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing; the prototype class is the merged BuiltinPrototype (thirdparty/scaleform/ScriptClassSetup.h) and the object class follows BooleanObject (thirdparty/scaleform/GASBooleanCtorFunction_db66f0.h). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASNumberProto: GUESS(medium) STANDIN; the CrashLogger PDB names the constructor function of the number class beside this function, and the object holds a number; the name follows GASDropShadowFilterProto there
// NumberObject, NumberObject::value, NumberObject::text, a_context, a_prototype, g_functions1a33720: GUESS(low) STANDIN
// Scaleform::StringLH: CRASHLOGGER_PDB(59818@2026.10.24); from thirdparty/scaleform/StringLH_cfd1b0.h, labelled there
// Adapted bodies: NumberObject::NumberObject from BooleanObject::BooleanObject (thirdparty/scaleform/GASBooleanCtorFunction_db66f0.h, CC0-1.0).
#pragma once

#include <cstddef>

#include "ScriptClassSetup.h"
#include "StringLH_cfd1b0.h"

// An object that wraps a number, with room for a text; what the text holds is not known.
class NumberObject : public GASObject
{
public:
    // Starts with zero and an empty text and takes over the prototype.
    NumberObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context), value(0.0)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~NumberObject() override;

    double              value;  // 68
    Scaleform::StringLH text;   // 70
};
static_assert(offsetof(NumberObject, value) == 0x68, "value offset");
static_assert(offsetof(NumberObject, text) == 0x70, "text offset");
static_assert(sizeof(NumberObject) == 0x78, "NumberObject size");

// The functions of the prototype object.
extern const NameFunction g_functions1a33720[];

using GASNumberProto = BuiltinPrototype<NumberObject, g_functions1a33720>;
static_assert(sizeof(GASNumberProto) == 0xB8, "GASNumberProto size");
