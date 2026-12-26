// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing after the merged GASImeProto (thirdparty/scaleform/GASPrototype_dd1850.cpp and GASPrototype_db89d0.h, MIT), a class of the same family; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASAmpMarkerProto: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GASAmpMarkerObject: GUESS(low) STANDIN; named after the prototype
// a_context, a_prototype, a_constructor: GUESS(low)
// GASPrototype, GASObject, GASStringContext, ScriptFunctionHandle: from thirdparty/scaleform/GASPrototype_db89d0.h, labelled there
// The merged GASAmpMarkerCtorFunction_dc6e90.h has the same class as AmpMarkerPrototype, but over other base classes and with a constructor that is only inline.
// Adapted bodies: GASAmpMarkerObject::GASAmpMarkerObject and GASAmpMarkerProto::GASAmpMarkerProto from GASImeObject and GASImeProto (thirdparty/scaleform/GASPrototype_db89d0.h and GASPrototype_dd1850.cpp, MIT).
#pragma once

// The prototype class and its base objects are shared by the units of this family.
#include "GASPrototype_db89d0.h"

// The script object that the prototype starts from.
class GASAmpMarkerObject : public GASObject
{
public:
    // Makes an object without members of its own and gives it a prototype.
    GASAmpMarkerObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        Set__proto__(a_context, a_prototype);
    }
};

// The prototype object of the AmpMarker class.
class GASAmpMarkerProto : public GASPrototype<GASAmpMarkerObject>
{
public:
    GASAmpMarkerProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor);  // compared: 0xdc68a0
};
static_assert(sizeof(GASAmpMarkerProto) == 0xA8, "GASAmpMarkerProto size");
