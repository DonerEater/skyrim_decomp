// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h, to which this change adds PackageClassSetup; the constructor function follows the merged GASSelectionCtorFunction_dc5de0 (CC0-1.0). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd3160 PackageClassSetup::Register
// CI hash: 0xdd3160 ?Register@?$PackageClassSetup@VGASImeCtorFunction@@V?$BuiltinPrototype@VImeObject@@$1?g_functions1a38250@@3QBUNameFunction@@B@@$0FDA@@@SA?AUFunctionRef@@PEAVGASGlobalContext@@@Z
// Adapted bodies: LinkPrototype follows GASObject::InitPrototype of the merged header thirdparty/scaleform/GASPrototypeBase.h.
#include "GASImeCtorFunction_dd3160.h"

// Puts the class into its package.
template class PackageClassSetup<GASImeCtorFunction, ImePrototype, &GASGlobalContext::imePackage>;
