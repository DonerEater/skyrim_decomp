// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h, to which this change adds PackageClassSetup; the constructor function follows the merged GASSelectionCtorFunction_dc5de0 (CC0-1.0). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASImeCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and name the image uses here; the name follows GASSelectionCtorFunction, which the CrashLogger PDB names
// LinkPrototype, link, ImeObject, kType, ImePrototype, NamedNumberdd3160, name, number, InternName, AddNamedNumbers, Functiond12ea0, g_functions1a382e0, g_numbers1a38350, g_functions1a38250: GUESS(low) STANDIN
// a_context, a_prototype, entry, a_manager, a_text, a_object, a_numbers, a_flags: GUESS(low)
// AddListenerMembersdb95c0: from GASSelectionCtorFunction_dc5de0.h; IntegerValuedaeb20: from GASPointProto_daeb20.h; labelled there
#pragma once

#include <cstring>

#include "GASPointProto_daeb20.h"
#include "GASSelectionCtorFunction_dc5de0.h"

// The function that script code calls to make an object of the class; not defined here (0xd12ea0).
void Functiond12ea0();

// The functions of the constructor itself.
extern const NameFunction g_functions1a382e0[];

// The functions of the prototype object.
extern const NameFunction g_functions1a38250[];

// A number that scripts can read by a name.
struct NamedNumberdd3160
{
    const char*  name;    // 00
    std::int32_t number;  // 08
};

// The named numbers of the constructor; a null name ends the table.
extern const NamedNumberdd3160 g_numbers1a38350[];

// Finds or makes the interned string for a text whose length is not known.
inline GASString InternName(GASStringManager* a_manager, const char* a_text)
{
    return GASString(a_manager->StringBased09b20(a_text, std::strlen(a_text), 0));
}

// Adds the numbers of a table to an object, each one under its name.
inline void AddNamedNumbers(GASObjectInterface* a_object, GASStringContext* a_context, const NamedNumberdd3160* a_numbers, std::uint8_t a_flags)
{
    for (int entry = 0; a_numbers[entry].name; ++entry) {
        a_object->SetMember0A(a_context, InternName(a_context->globalContext->stringManager, a_numbers[entry].name), IntegerValuedaeb20(a_numbers[entry].number).value, a_flags);
    }
}

class GASImeCtorFunction : public GASCFunctionObject
{
public:
    // Makes the function object and adds the listener functions, the functions and the named numbers of the class.
    explicit GASImeCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiond12ea0)
    {
        AddListenerMembersdb95c0(a_context, this);
        AddConstMembersd1d920(this, a_context, g_functions1a382e0, MemberFlags::kConstant);
        AddNamedNumbers(this, a_context, g_numbers1a38350, MemberFlags::kConstant);
    }
    ~GASImeCtorFunction() override;
};
static_assert(sizeof(GASImeCtorFunction) == 0x70, "GASImeCtorFunction size");

// Makes a_prototype the prototype of a_object. An object without one gets the member that shows it to scripts first,
// always with the function of GASObject itself. The body follows GASObject::InitPrototype, but reads and sets the
// prototype through the interface part of the object.
inline void LinkPrototype(GASObject* a_object, GASStringContext* a_context, GASObject* a_prototype)
{
    GASObjectInterface* const link = a_object;
    if (!link->prototype) {
        a_object->GASObject::SetMember0A(a_context, a_context->globalContext->builtins[GASGlobalContext::kPrototypeName], GASValue(GASValue::kUnset), MemberFlags::kPrototypeSlot);
    }
    link->SetPrototype(a_prototype);
}

// The script object of this class; it has no data of its own.
class ImeObject : public GASObject
{
public:
    static constexpr int kType = GASGlobalContext::kImeName;

    // Makes an object and gives it its prototype.
    ImeObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        LinkPrototype(this, a_context, a_prototype);
    }
    ~ImeObject() override;
};

using ImePrototype = BuiltinPrototype<ImeObject, g_functions1a38250>;
