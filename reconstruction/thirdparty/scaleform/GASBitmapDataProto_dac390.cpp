// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged header thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdac390 GASBitmapDataProto::GASBitmapDataProto
// CI hash: 0xdac390 ??0GASBitmapDataProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor follows BuiltinPrototype of the merged header thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0).
#include "GASBitmapDataProto_dac390.h"

// Makes the prototype object of BitmapData, links the constructor function to it and adds the functions of the class.
GASBitmapDataProto::GASBitmapDataProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<BitmapDataObject>(a_context, a_prototype, a_constructor)
{
    AddFunctionsd13360(this, a_context, g_functions1a32240, MemberFlags::kReadOnly);
}
