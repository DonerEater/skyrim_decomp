// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda4830 GASColorTransformProto::GASColorTransformProto
// CI hash: 0xda4830 ??0GASColorTransformProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor of the prototype object follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); ColorTransformObjectda4830 follows PointObjectdaeb20 of the header beside it; IntegerValueda4830 is IntegerValuedaeb20 of the same header
#include "GASColorTransformProto_da4830.h"

// Makes the prototype object of ColorTransform, links the constructor function to it, adds the functions of the class and nine members that are zero.
GASColorTransformProto::GASColorTransformProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<ColorTransformObjectda4830>(a_context, a_prototype, a_constructor)
{
    AddFunctionsd13360(this, a_context, g_functions1a31240, kColorTransformFunctionFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a31680), IntegerValueda4830(0).value, kColorTransformMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a31690), IntegerValueda4830(0).value, kColorTransformMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a316a0), IntegerValueda4830(0).value, kColorTransformMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a316b0), IntegerValueda4830(0).value, kColorTransformMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a316c0), IntegerValueda4830(0).value, kColorTransformMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a316d0), IntegerValueda4830(0).value, kColorTransformMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a316e0), IntegerValueda4830(0).value, kColorTransformMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a316f0), IntegerValueda4830(0).value, kColorTransformMemberFlags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a316fc), IntegerValueda4830(0).value, kColorTransformMemberFlags);
}
