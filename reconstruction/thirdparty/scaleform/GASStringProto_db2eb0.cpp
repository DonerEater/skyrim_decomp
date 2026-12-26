// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb2eb0 GASStringProto::GASStringProto
// CI hash: 0xdb2eb0 ??0GASStringProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0)
#include "GASStringProto_db2eb0.h"

// Makes the prototype object of String, links the constructor function to it, replaces its text with another built-in name and adds the functions of the class.
GASStringProto::GASStringProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<StringObjectdb2eb0>(a_context, a_prototype, a_constructor)
{
    text = a_context->globalContext->builtins[kBuiltin54];
    AddFunctionsd13360(this, a_context, g_functions1a33190, MemberFlags::kReadOnly);
}
