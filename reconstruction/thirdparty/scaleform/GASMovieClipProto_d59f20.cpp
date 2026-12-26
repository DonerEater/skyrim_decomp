// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0) and the merged thirdparty/scaleform/SpriteScriptObjectd666b0_d666b0.cpp (MIT); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd59f20 GASMovieClipProto::GASMovieClipProto
// CI hash: 0xd59f20 ??0GASMovieClipProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor of the prototype object follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); BooleanValued59f20 follows IntegerValuedaeb20 of the header beside it; GASMovieClipObject::SetOwnMember follows SpriteScriptObjectd666b0::StoreMember of the merged thirdparty/scaleform/SpriteScriptObjectd666b0_d666b0.cpp (MIT)
#include "GASMovieClipProto_d59f20.h"

// Makes the prototype object of the movie clip class, links the constructor function to it, adds the functions of the class, one built-in member that is true and five members without a value.
GASMovieClipProto::GASMovieClipProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<GASMovieClipObject>(a_context, a_prototype, a_constructor)
{
    AddFunctionsd13360(this, a_context, g_functions1a2b450, MemberFlags::kReadOnly);
    SetOwnMember(a_context, a_context->globalContext->builtins[kBuiltin80], BooleanValued59f20(true).value, kMovieClipMemberFlags);
    SetNamedMemberd59f20(this, a_context, g_string1842800, GASValue(GASValue::kUnset), kMovieClipMemberFlags);
    SetNamedMemberd59f20(this, a_context, g_text1a29820, GASValue(GASValue::kUnset), kMovieClipMemberFlags);
    SetNamedMemberd59f20(this, a_context, g_text1a297c8, GASValue(GASValue::kUnset), kMovieClipMemberFlags);
    SetNamedMemberd59f20(this, a_context, g_text1a29798, GASValue(GASValue::kUnset), kMovieClipMemberFlags);
    SetNamedMemberd59f20(this, a_context, g_text1a29810, GASValue(GASValue::kUnset), kMovieClipMemberFlags);
}
