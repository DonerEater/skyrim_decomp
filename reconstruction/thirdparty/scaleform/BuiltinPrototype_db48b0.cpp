// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through the included headers; CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing; the prototype class is the merged BuiltinPrototype (thirdparty/scaleform/ScriptClassSetup.h) and the object class follows BooleanObject (thirdparty/scaleform/GASBooleanCtorFunction_db66f0.h). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb48b0 BuiltinPrototype::BuiltinPrototype
// CI hash: 0xdb48b0 ??0?$BuiltinPrototype@VNumberObject@@$1?g_functions1a33720@@3QBUNameFunction@@B@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: NumberObject::NumberObject from BooleanObject::BooleanObject (thirdparty/scaleform/GASBooleanCtorFunction_db66f0.h, CC0-1.0).
#include "BuiltinPrototype_db48b0.h"

// Makes the prototype object of the number class and gives it the functions of that class.
template BuiltinPrototype<NumberObject, g_functions1a33720>::BuiltinPrototype(GASStringContext*, GASObject*, const FunctionRef&);
