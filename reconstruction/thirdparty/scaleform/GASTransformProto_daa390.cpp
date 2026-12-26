// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdaa390 GASTransformProto::GASTransformProto
// CI hash: 0xdaa390 ??0GASTransformProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor of the prototype object follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); TransformObjectdaa390 follows PointObjectdaeb20 of the header beside it
#include "GASTransformProto_daa390.h"

// Makes the prototype object of Transform, links the constructor function to it, adds the functions of the class and five members that are undefined.
GASTransformProto::GASTransformProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<TransformObjectdaa390>(a_context, a_prototype, a_constructor)
{
    AddFunctionsd13360(this, a_context, g_functions1a31da0, kTransformFunctionFlags);
    const GASValue undefinedValue;
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a321e0), undefinedValue, kTransformMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a32208), undefinedValue, kTransformReadOnlyFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a321d0), undefinedValue, kTransformMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a321e8), undefinedValue, kTransformReadOnlyFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a321c0), undefinedValue, kTransformMemberFlags);
}
