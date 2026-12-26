// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0) and the merged thirdparty/scaleform/SpriteScriptObjectd666b0_d666b0.cpp (MIT); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASMovieClipObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged thirdparty/scaleform/GFxSprite_d5de10.h gives it one function and neither a base nor data
// GASMovieClipObject::Set__proto__: CRASHLOGGER_PDB(59818@2026.10.24)
// GASMovieClipObject::Functiond66250: GUESS(low); the merged units for its callers 0xd661f0 and 0xd666b0 declare it on their own stand-ins and without the name and the value, which this caller passes
// GWeakPtrProxy: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// GASMovieClipObject::SetOwnMember, character, unk70, unk71, unk72: GUESS(low)
// CharacterReferenced59f20, proxy, SetNamedMemberd59f20, Size: GUESS(low) STANDIN
// GASMovieClipProto, GASMovieClipProto::GASMovieClipProto: GUESS(low) STANDIN; named after GASMovieClipObject, whose prototype object it is
// BooleanValued59f20, BooleanValued59f20::Fields, value, fields, type, unk04, boolean, kBoolean, kBuiltin80, kMovieClipMemberFlags, g_functions1a2b450: GUESS(low) STANDIN
// g_string1842800, g_text1a29820, g_text1a297c8, g_text1a29798, g_text1a29810, a_context, a_prototype, a_constructor, a_name, a_value, a_flags, a_boolean, a_object: GUESS(low)
// Adapted bodies: the constructor of the prototype object follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); BooleanValued59f20 follows IntegerValuedaeb20 of the header beside it; GASMovieClipObject::SetOwnMember follows SpriteScriptObjectd666b0::StoreMember of the merged thirdparty/scaleform/SpriteScriptObjectd666b0_d666b0.cpp (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScriptClassSetup.h"

struct GWeakPtrProxy;

// The functions of the prototype object.
extern const NameFunction g_functions1a2b450[];

// The names of the members that the prototype object gets besides its functions.
extern const char g_string1842800[8];
extern const char g_text1a29820[11];
extern const char g_text1a297c8[9];
extern const char g_text1a29798[12];
extern const char g_text1a29810[10];

// The number of a built-in name; the prototype objects of movie clips and buttons have a member of that name that is true.
constexpr int kBuiltin80 = 0x80;

// The property bits of the extra members of this prototype object.
constexpr std::uint8_t kMovieClipMemberFlags = 3;

// A script value that holds true or false. The shared GASValue names only the string that can be in the same place.
union BooleanValued59f20
{
    static constexpr std::uint8_t kBoolean = 2;

    // How a value looks that holds true or false.
    struct Fields
    {
        std::uint8_t  type;     // 00
        std::uint32_t unk04;    // 04
        bool          boolean;  // 08
    };

    // Holds a_boolean.
    explicit BooleanValued59f20(bool a_boolean)
    {
        fields.type = kBoolean;
        fields.boolean = a_boolean;
    }
    // Gives the value back like any other script value.
    ~BooleanValued59f20() { value.~GASValue(); }

    GASValue value;   // 00
    Fields   fields;  // 00
};

// Sets a member of any script object under a name that is interned for the call.
template <std::size_t Size>
inline void SetNamedMemberd59f20(GASObjectInterface* a_object, GASStringContext* a_context, const char (&a_name)[Size], const GASValue& a_value, const MemberFlags& a_flags)
{
    a_object->SetMember0A(a_context, a_context->globalContext->stringManager->Intern(a_name), a_value, a_flags);
}

// Refers, presumably without keeping it alive, to the movie clip or button that a script object belongs to.
class CharacterReferenced59f20
{
public:
    // Refers to nothing yet.
    CharacterReferenced59f20() :
        proxy(nullptr)
    {
    }

    GWeakPtrProxy* proxy;  // 00
};
static_assert(sizeof(CharacterReferenced59f20) == 0x8, "CharacterReferenced59f20 size");

// The script object of a movie clip.
class GASMovieClipObject : public GASObject
{
public:
    // Makes an object that belongs to no movie clip yet, gives it its prototype and clears three flags.
    GASMovieClipObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        GASMovieClipObject::Set__proto__(a_context, a_prototype);
        unk70 = false;
        unk71 = false;
        unk72 = false;
    }
    ~GASMovieClipObject() override;

    // Hands the member to Functiond66250 first, then stores it as a plain object does.
    void SetOwnMember(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value, const MemberFlags& a_flags)
    {
        Functiond66250(a_context, a_name, a_value);
        GASObject::SetMember0A(a_context, a_name, a_value, a_flags);
    }
    void Set__proto__(GASStringContext* a_context, GASObject* a_prototype) override;  // callee at 0xd672c0

    void Functiond66250(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value);  // callee at 0xd66250

    CharacterReferenced59f20 character;  // 68
    bool                     unk70;      // 70
    bool                     unk71;      // 71
    bool                     unk72;      // 72
};
static_assert(offsetof(GASMovieClipObject, character) == 0x68, "character offset");
static_assert(offsetof(GASMovieClipObject, unk70) == 0x70, "unk70 offset");
static_assert(offsetof(GASMovieClipObject, unk72) == 0x72, "unk72 offset");
static_assert(sizeof(GASMovieClipObject) == 0x78, "GASMovieClipObject size");

// The prototype object of the movie clip class.
class GASMovieClipProto : public ScriptPrototype<GASMovieClipObject>
{
public:
    GASMovieClipProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xd59f20
    ~GASMovieClipProto() override;
};
static_assert(sizeof(GASMovieClipProto) == 0xB8, "GASMovieClipProto size");
