// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd63a0 GASButtonProto::GASButtonProto
// CI hash: 0xdd63a0 ??0GASButtonProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor of the prototype object follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); ButtonObjectdd63a0 follows PointObjectdaeb20 of the header beside it
#include "GASButtonProto_dd63a0.h"

// Makes the prototype object of the button class, links the constructor function to it, adds the functions of the class, one built-in member that is true and five members without a value.
GASButtonProto::GASButtonProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<ButtonObjectdd63a0>(a_context, a_prototype, a_constructor)
{
    AddFunctionsd13360(this, a_context, g_functions1a38c90, MemberFlags::kReadOnly);
    GASObject::SetMember0A(a_context, a_context->globalContext->builtins[kBuiltin80], BooleanValued59f20(true).value, kButtonMemberFlags);
    SetNamedMemberd59f20(this, a_context, g_text1a29770, GASValue(GASValue::kUnset), kButtonMemberFlags);
    SetNamedMemberd59f20(this, a_context, g_string1842800, GASValue(GASValue::kUnset), kButtonMemberFlags);
    SetNamedMemberd59f20(this, a_context, g_text1a29820, GASValue(GASValue::kUnset), kButtonMemberFlags);
    SetNamedMemberd59f20(this, a_context, g_text1a297c8, GASValue(GASValue::kUnset), kButtonMemberFlags);
    SetNamedMemberd59f20(this, a_context, g_text1a29798, GASValue(GASValue::kUnset), kButtonMemberFlags);
}
