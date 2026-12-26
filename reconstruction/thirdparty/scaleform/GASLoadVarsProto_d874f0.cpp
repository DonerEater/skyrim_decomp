// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd874f0 GASLoadVarsProto::GASLoadVarsProto
// CI hash: 0xd874f0 ??0GASLoadVarsProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0)
#include "GASLoadVarsProto_d874f0.h"

// Makes the prototype object of LoadVars, links the constructor function to it, adds the functions of the class and one member that holds a native function.
GASLoadVarsProto::GASLoadVarsProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<LoadVarsObjectd874f0>(a_context, a_prototype, a_constructor)
{
    AddFunctionsd13360(this, a_context, g_functions1a2e860, MemberFlags::kReadOnly);
    SetNamedMember(a_context, g_text1a2d8e0, FunctionValued0bc20(a_context, &Functiond87af0), MemberFlags::kReadOnly);
}
