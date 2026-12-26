// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers GFxPlaceObjectUnpackedData_dde680.h, GASPrototypeBase.h and StringDHcfcc30.h, labelled there).
// Code origin: adapted from 0xd874f0 (reconstruction/thirdparty/scaleform/GASLoadVarsProto_d874f0.cpp), the constructor of another prototype object; the members come from the pinned image listing. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// 0xdc8610 GASTextFormatProto::GASTextFormatProto
// CI hash: 0xdc8610 ??0GASTextFormatProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor, from GASLoadVarsProto::GASLoadVarsProto (reconstruction/thirdparty/scaleform/GASLoadVarsProto_d874f0.cpp, CC0-1.0).
// Labels: GASTextFormatProto_dc8610.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
#include "GASTextFormatProto_dc8610.h"

// Makes the prototype object of TextFormat, links the constructor function to it and adds the functions of the class.
GASTextFormatProto::GASTextFormatProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<TextFormatObjectdc8610>(a_context, a_prototype, a_constructor)
{
    AddFunctionsd13360(this, a_context, g_functions1a37168, MemberFlags::kReadOnly);
}
