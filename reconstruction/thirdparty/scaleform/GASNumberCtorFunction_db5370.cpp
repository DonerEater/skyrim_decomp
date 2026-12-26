// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h; the named values follow thirdparty/scaleform/GASImeCtorFunction_dd3160.h and GASPointProto_daeb20.h of the open pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0 and MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb5370 ScriptClassSetup::Register
// CI hash: 0xdb5370 ?Register@?$ScriptClassSetup@VGASNumberCtorFunction@@V?$BuiltinPrototype@VGASNumberObject@@$1?g_functions1a33720@@3QBUNameFunction@@B@@@@SA?AUFunctionRef@@PEAVGASGlobalContext@@@Z
// Adapted bodies: InternNamed6cea0, AddNamedRealsdb5370 and RealValuedb5370, from thirdparty/scaleform/GASImeCtorFunction_dd3160.h and GASPointProto_daeb20.h of the open pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0 and MIT).
#include "GASNumberCtorFunction_db5370.h"

// Puts the class into the global context.
template class ScriptClassSetup<GASNumberCtorFunction, NumberPrototype>;
