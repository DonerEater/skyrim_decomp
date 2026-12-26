// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through the included headers; CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing; the prototype class is the merged BuiltinPrototype (thirdparty/scaleform/ScriptClassSetup.h); the object class is taken from thirdparty/scaleform/GASMovieClipLoaderCtorFunction_d86330.h (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd85340 BuiltinPrototype::BuiltinPrototype
// CI hash: 0xd85340 ??0?$BuiltinPrototype@VMovieClipLoaderObject@@$1?g_functions1a2e300@@3QBUNameFunction@@B@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: LoaderTable::LoaderTable and MovieClipLoaderObject::MovieClipLoaderObject from thirdparty/scaleform/GASMovieClipLoaderCtorFunction_d86330.h (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0).
#include "BuiltinPrototype_d85340.h"

// Makes the prototype object of the movie clip loader class and gives it the functions of that class.
template BuiltinPrototype<MovieClipLoaderObject, g_functions1a2e300>::BuiltinPrototype(GASStringContext*, GASObject*, const FunctionRef&);
