// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h, to which this change adds PackageClassSetup; the classes follow the merged GASAsBroadcasterCtorFunction_db98b0.h. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdacb80 PackageClassSetup::Register
// CI hash: 0xdacb80 ?Register@?$PackageClassSetup@VGASBitmapDataCtorFunction@@V?$BuiltinPrototype@VBitmapDataObject@@$1?g_functions1a32240@@3QBUNameFunction@@B@@$0FEA@@@SA?AUFunctionRef@@PEAVGASGlobalContext@@@Z
// Adapted bodies: the classes in the header, from the merged thirdparty/scaleform/ScriptClassSetup.h and GASAsBroadcasterCtorFunction_db98b0.h (CC0-1.0).
#include "GASBitmapDataCtorFunction_dacb80.h"

// Puts the class into its package.
template class PackageClassSetup<GASBitmapDataCtorFunction, BitmapDataPrototype, &GASGlobalContext::bitmapPackage>;
