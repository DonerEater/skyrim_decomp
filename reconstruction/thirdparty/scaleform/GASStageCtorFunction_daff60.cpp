// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdaff60 GASStageCtorFunction::GASStageCtorFunction
// CI hash: 0xdaff60 ??0GASStageCtorFunction@@QEAA@PEAVGASStringContext@@PEAVGFxMovieRoot@@@Z
// Adapted bodies: GASStageCtorFunction::GASStageCtorFunction follows GASSelectionCtorFunction::GASSelectionCtorFunction of the merged thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h (CC0-1.0)
#include "GASStageCtorFunction_daff60.h"

// Makes the constructor function of Stage for a movie: it can keep listeners, has four members without a value and one that is true, and gets the functions of the class.
GASStageCtorFunction::GASStageCtorFunction(GASStringContext* a_context, GFxMovieRoot* a_movieRoot) :
    GASCFunctionObject(a_context, &Functiondb0de0), movieRoot(a_movieRoot)
{
    AddListenerMembersdb95c0(a_context, this);
    GASObject::SetMember0A(a_context, a_context->globalContext->builtins[kBuiltin7E], GASValue(GASValue::kUnset));
    GASObject::SetMember0A(a_context, a_context->globalContext->builtins[kBuiltin7F], GASValue(GASValue::kUnset));
    SetPlainMemberdaff60(this, a_context, g_text1a330b0, GASValue(GASValue::kUnset));
    SetPlainMemberdaff60(this, a_context, g_text1a330bc, GASValue(GASValue::kUnset));
    SetPlainMemberdaff60(this, a_context, g_text1a330c8, BooleanValued59f20(true).value);
    AddConstMembersd1d920(this, a_context, g_functions1a32bf0, MemberFlags::kConstant);
}
