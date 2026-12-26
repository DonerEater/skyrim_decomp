// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from ScriptClassSetup::Register in reconstruction/thirdparty/scaleform/ScriptClassSetup.h, with the constructor of TextField in place of the global object. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe561f0 RegisterStyleSheete561f0
// CI hash: 0xe561f0 ?RegisterStyleSheete561f0@@YA?AUFunctionRef@@PEAVGASGlobalContext@@@Z
// Adapted bodies: RegisterStyleSheete561f0, from ScriptClassSetup::Register in reconstruction/thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0).
#include "GASStyleSheetCtorFunction_e561f0.h"

// Makes the constructor function and the prototype object of StyleSheet and adds the class to the constructor of
// TextField under its own name.
FunctionRef RegisterStyleSheete561f0(GASGlobalContext* a_globalContext)
{
    GASStringContext context(a_globalContext, 8);
    FunctionRef constructor(MakeConstructor<GASStyleSheetCtorFunction>(a_globalContext, &context));
    ScriptPtr<GASObject> prototype(
        new (a_globalContext->heap) StyleSheetPrototype(&context, a_globalContext->FindPrototyped27de0(GASGlobalContext::kObjectType), constructor));
    a_globalContext->SetPrototype(StyleSheetPrototype::kType, prototype);

    // NOTE: original reads the prototype object of TextField without a null check
    const HeldFunction textField(static_cast<TextFieldPrototype*>(a_globalContext->FindPrototyped27de0(kTextFieldType))->constructor);
    textField.GetFunction()->SetMember0A(&context, a_globalContext->builtins[StyleSheetPrototype::kType], GASValue(constructor));
    return constructor;
}
