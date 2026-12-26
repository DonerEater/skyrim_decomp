// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged thirdparty/scaleform/FilterClassSetup.h and GASDropShadowFilterCtorFunction_ddf870.h; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdddd70 RegisterBitmapFilterdddd70
// CI hash: 0xdddd70 ?RegisterBitmapFilterdddd70@@YA?AUFunctionRef@@PEAVGASGlobalContext@@@Z
// Adapted bodies: RegisterBitmapFilterdddd70, from FilterClassSetup::Register, and the classes in the header, from the merged thirdparty/scaleform/FilterClassSetup.h and GASDropShadowFilterCtorFunction_ddf870.h (CC0-1.0).
#include "GASBitmapFilterCtorFunction_dddd70.h"

// Makes the constructor function and the prototype object of the common filter class and names it in the filter package.
FunctionRef RegisterBitmapFilterdddd70(GASGlobalContext* a_globalContext)
{
    GASStringContext context(a_globalContext, 8);
    FunctionRef constructor(new (a_globalContext->heap) GASBitmapFilterCtorFunction(&context));
    ScriptPtr<GASObject> prototype(
        new (a_globalContext->heap) BitmapFilterPrototype(&context, a_globalContext->FindPrototyped27de0(GASGlobalContext::kObjectType), constructor));
    a_globalContext->SetPrototype(kBitmapFilterType, prototype);
    a_globalContext->filterPackage->SetMember0A(&context, a_globalContext->builtins[kBitmapFilterType], GASValue(constructor));
    return constructor;
}
