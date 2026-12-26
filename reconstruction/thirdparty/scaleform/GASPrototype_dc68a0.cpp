// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing after the merged GASImeProto (thirdparty/scaleform/GASPrototype_dd1850.cpp and GASPrototype_db89d0.h, MIT), a class of the same family; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc68a0 GASAmpMarkerProto::GASAmpMarkerProto
// CI hash: 0xdc68a0 ??0GASAmpMarkerProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBVScriptFunctionHandle@@@Z
// Adapted bodies: GASAmpMarkerObject::GASAmpMarkerObject and GASAmpMarkerProto::GASAmpMarkerProto from GASImeObject and GASImeProto (thirdparty/scaleform/GASPrototype_db89d0.h and GASPrototype_dd1850.cpp, MIT).
#include "GASPrototype_dc68a0.h"

// Makes the prototype object of the AmpMarker class. It adds no functions.
GASAmpMarkerProto::GASAmpMarkerProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor) :
    GASPrototype<GASAmpMarkerObject>(a_context, a_prototype, a_constructor)
{
}
