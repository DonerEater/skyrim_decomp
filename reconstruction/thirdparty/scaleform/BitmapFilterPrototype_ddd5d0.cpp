// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing; the class follows BitmapFilterPrototype of thirdparty/scaleform/GASBitmapFilterCtorFunction_dddd70.h (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0); its base classes are the merged ones of thirdparty/scaleform/FilterClassSetup.h. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xddd5d0 BitmapFilterPrototype::BitmapFilterPrototype
// CI hash: 0xddd5d0 ??0BitmapFilterPrototype@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: BitmapFilterPrototype::BitmapFilterPrototype from thirdparty/scaleform/GASBitmapFilterCtorFunction_dddd70.h (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0).
#include "BitmapFilterPrototype_ddd5d0.h"

// Makes the prototype object of the common filter class: a filter with the starting settings that also knows the constructor function.
BitmapFilterPrototype::BitmapFilterPrototype(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype(a_context, a_prototype, a_constructor)
{
}
