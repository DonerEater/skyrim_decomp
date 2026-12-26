// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after PackageClassSetup::Register in thirdparty/scaleform/ScriptClassSetup.h of the open pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xddd050 GASCapabilitiesCtorFunction::Register
// CI hash: 0xddd050 ?Register@GASCapabilitiesCtorFunction@@SA?AUFunctionRef@@PEAVGASGlobalContext@@@Z
// Adapted bodies: GASCapabilitiesCtorFunction::Register, from PackageClassSetup::Register in thirdparty/scaleform/ScriptClassSetup.h of the open pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0).
#include "GASCapabilitiesCtorFunction_ddd050.h"

// Makes the constructor function and the prototype object of the class and names the class in its package.
FunctionRef GASCapabilitiesCtorFunction::Register(GASGlobalContext* a_globalContext)
{
    GASStringContext context(a_globalContext, 8);
    FunctionRef constructor(MakeConstructor<GASCapabilitiesCtorFunction>(a_globalContext, &context));
    ScriptPtr<GASObject> prototype(
        new (a_globalContext->heap) ObjectPrototyped113e0(&context, a_globalContext->FindPrototyped27de0(GASGlobalContext::kObjectType), constructor));
    a_globalContext->SetPrototype(kType, prototype);
    // The view and the class describe the same object.
    SystemPackageViewddd050* const packages = reinterpret_cast<SystemPackageViewddd050*>(a_globalContext);
    packages->systemPackage->SetMember0A(&context, a_globalContext->builtins[kType], GASValue(constructor));
    return constructor;
}
