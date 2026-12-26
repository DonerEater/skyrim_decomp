// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASButtonProto, GASButtonProto::GASButtonProto, ButtonObjectdd63a0, ButtonObjectdd63a0::character, kButtonMemberFlags, g_functions1a38c90, g_text1a29770: GUESS(low) STANDIN; the class is a guess from the members that the image gives this prototype object
// a_context, a_prototype, a_constructor: GUESS(low)
// BooleanValued59f20, CharacterReferenced59f20, SetNamedMemberd59f20, kBuiltin80, g_string1842800, g_text1a29820, g_text1a297c8, g_text1a29798: from thirdparty/scaleform/GASMovieClipProto_d59f20.h; labelled there
// Adapted bodies: the constructor of the prototype object follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); ButtonObjectdd63a0 follows PointObjectdaeb20 of the header beside it
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASMovieClipProto_d59f20.h"

// The functions of the prototype object.
extern const NameFunction g_functions1a38c90[];

// The name of the first member without a value; the others also belong to a movie clip.
extern const char g_text1a29770[10];

// The property bits of the extra members of this prototype object.
constexpr std::uint8_t kButtonMemberFlags = 2;

// The script object of a button.
class ButtonObjectdd63a0 : public GASObject
{
public:
    // Makes an object that belongs to no button yet and gives it its prototype.
    ButtonObjectdd63a0(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        GASObjectInterface::Set__proto__(a_context, a_prototype);  // callee at 0xcf8630
    }
    ~ButtonObjectdd63a0() override;

    CharacterReferenced59f20 character;  // 68
};
static_assert(offsetof(ButtonObjectdd63a0, character) == 0x68, "character offset");
static_assert(sizeof(ButtonObjectdd63a0) == 0x70, "ButtonObjectdd63a0 size");

// The prototype object of the button class.
class GASButtonProto : public ScriptPrototype<ButtonObjectdd63a0>
{
public:
    GASButtonProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xdd63a0
    ~GASButtonProto() override;
};
static_assert(sizeof(GASButtonProto) == 0xB0, "GASButtonProto size");
