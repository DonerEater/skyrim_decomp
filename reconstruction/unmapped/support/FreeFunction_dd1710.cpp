// Source exposure: mixed (community headers through included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing over thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h; constructor form follows GASImeCtorFunction in thirdparty/scaleform/GASImeCtorFunction_dd3160.h (this project, MIT/CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdd1710 CtorFunction_dd1710::CtorFunction_dd1710
// Adapted bodies: header helpers InternName_dd1710, AddConstNumbers_dd1710, and IntegerValue_dd1710 follow thirdparty/scaleform/GASImeCtorFunction_dd3160.h and GASPointProto_daeb20.h.
#include "FreeFunction_dd1710.h"

// Initializes the constructor function, registers listener and constant function tables, and installs named integer constants.
CtorFunction_dd1710::CtorFunction_dd1710(GASStringContext* a_context) :
    GASCFunctionObject(a_context, &Functiond12ea0)
{
    AddListenerMembersdb95c0(a_context, this);
    AddConstMembersd1d920(this, a_context, g_functions1a382e0, MemberFlags::kConstant);
    AddConstNumbers_dd1710(this, a_context, g_constants1a38350, MemberFlags::kConstant);
}
