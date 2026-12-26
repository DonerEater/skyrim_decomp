// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged header thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASBitmapDataProto, GASBitmapDataProto::GASBitmapDataProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class setup at 0xdacb80 uses BitmapDataPrototype for the same prototype object, with the constructor in the header
// BitmapDataObject, g_functions1a32240: GUESS(low) STANDIN; declared in the included header
// a_context, a_prototype, a_constructor: GUESS(low)
#pragma once

#include "GASBitmapDataCtorFunction_dacb80.h"

// The prototype object of BitmapData.
class GASBitmapDataProto : public ScriptPrototype<BitmapDataObject>
{
public:
    GASBitmapDataProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xdac390
    ~GASBitmapDataProto() override;
};
static_assert(sizeof(GASBitmapDataProto) == 0xB8, "GASBitmapDataProto size");
