// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// kBuiltin7E, kBuiltin7F, SetPlainMemberdaff60, Size, a_object, a_name, a_value, Functiondb0de0, g_functions1a32bf0, g_text1a330b0, g_text1a330bc, g_text1a330c8, a_context, a_movieRoot: GUESS(low)
// GASStageCtorFunction: from thirdparty/scaleform/GASStageCtorFunction_db10e0.h; AddListenerMembersdb95c0: from thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h; BooleanValued59f20: from thirdparty/scaleform/GASMovieClipProto_d59f20.h; labelled there
// Adapted bodies: GASStageCtorFunction::GASStageCtorFunction follows GASSelectionCtorFunction::GASSelectionCtorFunction of the merged thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h (CC0-1.0)
#pragma once

#include "GASMovieClipProto_d59f20.h"
#include "GASSelectionCtorFunction_dc5de0.h"
#include "GASStageCtorFunction_db10e0.h"

// The function that script code calls to make an object of the class; the merged unit for it (0xdb0de0) gives it a guessed owner.
void Functiondb0de0();

// The functions of the constructor itself.
extern const NameFunction g_functions1a32bf0[];

// The names of the other members of the constructor.
extern const char g_text1a330b0[10];
extern const char g_text1a330bc[6];
extern const char g_text1a330c8[9];

// The numbers of the two built-in names that the constructor has as members without a value.
constexpr int kBuiltin7E = 0x7E;
constexpr int kBuiltin7F = 0x7F;

// Sets a member without property bits under a name that is interned for the call.
template <std::size_t Size>
inline void SetPlainMemberdaff60(GASObjectInterface* a_object, GASStringContext* a_context, const char (&a_name)[Size], const GASValue& a_value)
{
    a_object->SetMember0A(a_context, a_context->globalContext->stringManager->Intern(a_name), a_value);
}
