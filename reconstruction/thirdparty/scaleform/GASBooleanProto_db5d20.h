// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; both constructors follow GASImeObject and GASImeProto (thirdparty/scaleform/GASPrototype_db89d0.h and GASPrototype_dd1850.cpp, MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASBooleanProto: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GASBooleanObject, GASBooleanObject::value, GASBooleanProto::functions1a33c10, a_context, a_prototype, a_constructor: GUESS(low) STANDIN; the object is the merged BooleanObject of GASBooleanCtorFunction_db66f0.h over the GASObject that the other prototypes use
// GASObject, GASPrototype, GASStringContext, NamedFunction, ScriptFunctionHandle, ScriptMemberFlags: from thirdparty/scaleform/GASPrototype_db89d0.h, labelled there
// Adapted bodies: GASBooleanProto::GASBooleanProto from GASImeProto::GASImeProto (thirdparty/scaleform/GASPrototype_dd1850.cpp, MIT); GASBooleanObject::GASBooleanObject from GASImeObject::GASImeObject (thirdparty/scaleform/GASPrototype_db89d0.h, MIT).
#pragma once

#include <cstddef>

#include "GASPrototype_db89d0.h"

// A script object that wraps a truth value.
class GASBooleanObject : public GASObject
{
public:
    // Starts with false and takes over the prototype.
    GASBooleanObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context), value(false)
    {
        Set__proto__(a_context, a_prototype);
    }

    bool value;  // 68
};
static_assert(offsetof(GASBooleanObject, value) == 0x68, "GASBooleanObject::value offset");
static_assert(sizeof(GASBooleanObject) == 0x70, "GASBooleanObject size");

// The prototype object of the truth value class.
class GASBooleanProto : public GASPrototype<GASBooleanObject>
{
public:
    GASBooleanProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor);  // compared: 0xdb5d20

    // The functions that scripts call.
    static const NamedFunction functions1a33c10[];
};
static_assert(sizeof(GASBooleanProto) == 0xB0, "GASBooleanProto size");
