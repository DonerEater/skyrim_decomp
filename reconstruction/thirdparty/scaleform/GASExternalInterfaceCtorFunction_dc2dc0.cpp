// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h, to which this change adds PackageClassSetup. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc2dc0 PackageClassSetup::Register
// CI hash: 0xdc2dc0 ?Register@?$PackageClassSetup@VGASExternalInterfaceCtorFunction@@V?$BuiltinPrototype@V?$BuiltinObject@$0BM@@@$1?g_functions1a36170@@3QBUNameFunction@@B@@$0FDI@@@SA?AUFunctionRef@@PEAVGASGlobalContext@@@Z
// Adapted bodies: none
#include "GASExternalInterfaceCtorFunction_dc2dc0.h"

// Puts the class into its package.
template class PackageClassSetup<GASExternalInterfaceCtorFunction, ExternalInterfacePrototype, &GASGlobalContext::externalPackage>;
