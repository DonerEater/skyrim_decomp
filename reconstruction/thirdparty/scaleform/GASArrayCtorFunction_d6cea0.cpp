// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h; the named numbers follow thirdparty/scaleform/GASImeCtorFunction_dd3160.h and GASPointProto_daeb20.h of the open pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0 and MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6cea0 ScriptClassSetup::Register
// CI hash: 0xd6cea0 ?Register@?$ScriptClassSetup@VGASArrayCtorFunction@@V?$BuiltinPrototype@VGASArrayObject@@$1?g_functions1a2c4f0@@3QBUNameFunction@@B@@@@SA?AUFunctionRef@@PEAVGASGlobalContext@@@Z
// Adapted bodies: InternNamed6cea0, AddNamedNumbersd6cea0 and IntegerValued6cea0, from thirdparty/scaleform/GASImeCtorFunction_dd3160.h and GASPointProto_daeb20.h of the open pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0 and MIT); ElementListd6cea0::ElementListd6cea0, from the default constructor of GArrayDataBase in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:16 (MIT).
#include "GASArrayCtorFunction_d6cea0.h"

// Puts the class into the global context.
template class ScriptClassSetup<GASArrayCtorFunction, ArrayPrototype>;
