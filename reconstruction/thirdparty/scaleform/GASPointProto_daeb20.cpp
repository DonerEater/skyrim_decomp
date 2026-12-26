// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged header thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdaeb20 GASPointProto::GASPointProto
// CI hash: 0xdaeb20 ??0GASPointProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor follows BuiltinPrototype of the merged header thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0).
#include "GASPointProto_daeb20.h"

// Makes the prototype object of Point, links the constructor function to it, adds the functions of the class and one member that is zero.
GASPointProto::GASPointProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<PointObjectdaeb20>(a_context, a_prototype, a_constructor)
{
    AddFunctionsd13360(this, a_context, g_functions1a326e0, kPointFunctionFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a29854), IntegerValuedaeb20(0).value, kPointLengthFlags);
}
