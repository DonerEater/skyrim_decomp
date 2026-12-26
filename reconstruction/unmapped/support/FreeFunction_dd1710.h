// Source exposure: mixed (community headers through included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing over thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h; InternName_dd1710, AddConstNumbers_dd1710, and IntegerValue_dd1710 follow thirdparty/scaleform/GASImeCtorFunction_dd3160.h and GASPointProto_daeb20.h (this project, MIT/CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASCFunctionObject, GASStringContext, GASString, GASValue, MemberFlags, NameFunction, AddListenerMembersdb95c0, AddConstMembersd1d920: declared and labelled in the included headers
// CtorFunction_dd1710, NameValue_dd1710, IntegerValue_dd1710, Functiond12ea0, InternName_dd1710, AddConstNumbers_dd1710, g_functions1a382e0, g_constants1a38350, Fields, value, fields, type, unk04, integer, kInteger, name, a_object, a_context, a_manager, a_text, a_constants, a_flags, a_integer, entry: GUESS(low) STANDIN
// Adapted bodies: InternName_dd1710 and AddConstNumbers_dd1710 follow InternName and AddNamedNumbers in thirdparty/scaleform/GASImeCtorFunction_dd3160.h; IntegerValue_dd1710 follows IntegerValuedaeb20 in thirdparty/scaleform/GASPointProto_daeb20.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h"

// Native constructor callback registered with GASCFunctionObject (callee at 0xd12ea0).
void Functiond12ea0();

// Function table registered on CtorFunction_dd1710 via AddConstMembersd1d920.
extern const NameFunction g_functions1a382e0[];

// Name/integer constant entry installed as a read-only member on CtorFunction_dd1710.
struct NameValue_dd1710
{
    const char*  name;   // 00
    std::int32_t value;  // 08
};
static_assert(sizeof(NameValue_dd1710) == 0x10, "NameValue_dd1710 size");

extern const NameValue_dd1710 g_constants1a38350[];

// Script value holding a 32-bit integer constant, destroyed through GASValue::~GASValue.
union IntegerValue_dd1710
{
    static constexpr std::uint8_t kInteger = 4;

    struct Fields
    {
        std::uint8_t  type;     // 00
        std::uint32_t unk04;    // 04
        std::int32_t  integer;  // 08
    };

    // Initializes the value tag and 32-bit integer payload.
    explicit IntegerValue_dd1710(std::int32_t a_integer)
    {
        fields.type = kInteger;
        fields.integer = a_integer;
    }

    ~IntegerValue_dd1710() { value.~GASValue(); }

    GASValue value;   // 00
    Fields   fields;  // 00
};

// Interns a constant C string through a_manager.
inline GASString InternName_dd1710(GASStringManager* a_manager, const char* a_text)
{
    return GASString(a_manager->StringBased09b20(a_text, std::strlen(a_text), 0));
}

// Installs a null-terminated table of named integer constants onto a_object.
inline void AddConstNumbers_dd1710(GASObjectInterface* a_object, GASStringContext* a_context, const NameValue_dd1710* a_constants, std::uint8_t a_flags)
{
    for (int entry = 0; a_constants[entry].name; ++entry) {
        a_object->SetMember0A(
            a_context,
            InternName_dd1710(a_context->globalContext->stringManager, a_constants[entry].name),
            IntegerValue_dd1710(a_constants[entry].value).value,
            a_flags);
    }
}

// Built-in ActionScript constructor object registering listener methods, functions, and integer constants.
class CtorFunction_dd1710 : public GASCFunctionObject
{
public:
    explicit CtorFunction_dd1710(GASStringContext* a_context);  // compared: 0xdd1710
    ~CtorFunction_dd1710() override;
};
