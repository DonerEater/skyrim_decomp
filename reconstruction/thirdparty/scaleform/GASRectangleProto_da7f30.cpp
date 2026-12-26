// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda7f30 GASRectangleProto::GASRectangleProto
// CI hash: 0xda7f30 ??0GASRectangleProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0)
#include "GASRectangleProto_da7f30.h"

// Makes the prototype object of Rectangle, links the constructor function to it, adds the functions of the class and seven members that are zero.
GASRectangleProto::GASRectangleProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<RectangleObjectda7f30>(a_context, a_prototype, a_constructor)
{
    AddFunctionsd13360(this, a_context, g_functions1a31850, kRectangleFunctionFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1839ab4), IntegerValued6cea0(0).value, kRectangleMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a30284), IntegerValued6cea0(0).value, kRectangleMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1839abc), IntegerValued6cea0(0).value, kRectangleMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a30288), IntegerValued6cea0(0).value, kRectangleMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a31d60), IntegerValued6cea0(0).value, kRectangleMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a31d68), IntegerValued6cea0(0).value, kRectangleMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1842b6c), IntegerValued6cea0(0).value, kRectangleMemberFlags);
}
