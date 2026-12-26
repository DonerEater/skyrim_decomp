// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h; the named numbers follow thirdparty/scaleform/GASImeCtorFunction_dd3160.h and GASPointProto_daeb20.h of the open pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0 and MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASArrayCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; the name follows GASNumberCtorFunction, which the CrashLogger PDB names
// GASArrayObject: GUESS(low) STANDIN; declared again because the merged views, such as thirdparty/scaleform/GFxValue_cf5820.h, build on other views of GASObject, which clash with ScriptClassSetup.h, and have neither a constructor nor the members after the element count
// GASArrayObject::kType, ElementListd6cea0, unk68, elements, text88, unk90, unk94, ArrayPrototype, NamedNumberd6cea0, name, number, IntegerValued6cea0, IntegerValued6cea0::Fields, value, fields, type, unk04, integer, kInteger, InternNamed6cea0, AddNamedNumbersd6cea0, kNumberFlagsd6cea0, Functiond6c540, g_numbers1a2c480, g_functions1a2c4f0: GUESS(low) STANDIN
// a_context, a_prototype, a_manager, a_text, a_object, a_numbers, a_flags, a_integer, entry: GUESS(low)
// GString: from thirdparty/scaleform/GString.h; ScaleformArrayStorage: from thirdparty/scaleform/ScaleformArrayStorage.h; labelled there
// Adapted bodies: ElementListd6cea0::ElementListd6cea0, from the default constructor of GArrayDataBase in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:16 (MIT)
#pragma once

#include <cstring>

#include "GString.h"
#include "ScaleformArrayStorage.h"
#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xd6c540).
void Functiond6c540();

// A number that scripts can read by a name.
struct NamedNumberd6cea0
{
    const char*  name;    // 00
    std::int32_t number;  // 08
};

// The property bits of the named numbers.
constexpr std::uint8_t kNumberFlagsd6cea0 = 3;

// The named numbers of the constructor; a null name ends the table.
extern const NamedNumberd6cea0 g_numbers1a2c480[];

// The functions of the prototype object.
extern const NameFunction g_functions1a2c4f0[];

// A script value that holds a whole number. The shared GASValue names only the string that can be in the same place.
union IntegerValued6cea0
{
    static constexpr std::uint8_t kInteger = 4;

    // How a value looks that holds a whole number.
    struct Fields
    {
        std::uint8_t  type;     // 00
        std::uint32_t unk04;    // 04
        std::int32_t  integer;  // 08
    };

    // Holds a_integer.
    explicit IntegerValued6cea0(std::int32_t a_integer)
    {
        fields.type = kInteger;
        fields.integer = a_integer;
    }
    // Gives the value back like any other script value.
    ~IntegerValued6cea0() { value.~GASValue(); }

    GASValue value;   // 00
    Fields   fields;  // 00
};

// Finds or makes the interned string for a text whose length is not known.
inline GASString InternNamed6cea0(GASStringManager* a_manager, const char* a_text)
{
    return GASString(a_manager->StringBased09b20(a_text, std::strlen(a_text), 0));
}

// Adds the numbers of a table to an object, each one under its name.
inline void AddNamedNumbersd6cea0(GASObjectInterface* a_object, GASStringContext* a_context, const NamedNumberd6cea0* a_numbers, std::uint8_t a_flags)
{
    for (int entry = 0; a_numbers[entry].name; ++entry) {
        a_object->SetMember0A(a_context, InternNamed6cea0(a_context->globalContext->stringManager, a_numbers[entry].name), IntegerValued6cea0(a_numbers[entry].number).value, a_flags);
    }
}

// The elements of an array.
struct ElementListd6cea0 : ScaleformArrayStorage
{
    // Starts without elements.
    ElementListd6cea0()
    {
        data = nullptr;
        size = 0;
        capacity = 0;
    }
};
static_assert(sizeof(ElementListd6cea0) == 0x18, "ElementListd6cea0 size");

// The script object of an array; it starts without elements.
class GASArrayObject : public GASObject
{
public:
    static constexpr int kType = 2;

    // Makes an empty array and gives it its prototype.
    GASArrayObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context), unk68(0), unk90(0), unk94(false)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~GASArrayObject() override;

    std::uint64_t     unk68;     // 68
    ElementListd6cea0 elements;  // 70
    GString           text88;    // 88
    std::int32_t      unk90;     // 90
    bool              unk94;     // 94
};
static_assert(offsetof(GASArrayObject, unk68) == 0x68, "unk68 offset");
static_assert(offsetof(GASArrayObject, elements) == 0x70, "elements offset");
static_assert(offsetof(GASArrayObject, text88) == 0x88, "text88 offset");
static_assert(offsetof(GASArrayObject, unk90) == 0x90, "unk90 offset");
static_assert(offsetof(GASArrayObject, unk94) == 0x94, "unk94 offset");
static_assert(sizeof(GASArrayObject) == 0x98, "GASArrayObject size");

class GASArrayCtorFunction : public GASCFunctionObject
{
public:
    // Makes the function object and adds the named numbers of the class.
    explicit GASArrayCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiond6c540)
    {
        AddNamedNumbersd6cea0(this, a_context, g_numbers1a2c480, kNumberFlagsd6cea0);
    }
    ~GASArrayCtorFunction() override;
};
static_assert(sizeof(GASArrayCtorFunction) == 0x70, "GASArrayCtorFunction size");

using ArrayPrototype = BuiltinPrototype<GASArrayObject, g_functions1a2c4f0>;
static_assert(sizeof(ArrayPrototype) == 0xD8, "ArrayPrototype size");
