// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through the included headers; CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing; the class and its constructor body are the merged FilterPrototype (thirdparty/scaleform/FilterClassSetup.h) over DropShadowFilterObject (thirdparty/scaleform/GASDropShadowFilterCtorFunction_ddf870.h). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdde4b0 FilterPrototype::FilterPrototype
// CI hash: 0xdde4b0 ??0?$FilterPrototype@VDropShadowFilterObject@@$1?g_functions1a39db8@@3QBUNameFunction@@B@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: FilterPrototype::FilterPrototype and DropShadowFilterObject::DropShadowFilterObject, used unchanged through the included headers (thirdparty/scaleform/FilterClassSetup.h and GASDropShadowFilterCtorFunction_ddf870.h, CC0-1.0).
#include "FilterPrototype_dde4b0.h"

// Makes the prototype object of the drop shadow filter and gives it the functions of that class.
template FilterPrototype<DropShadowFilterObject, g_functions1a39db8>::FilterPrototype(GASStringContext*, GASObject*, const FunctionRef&);
