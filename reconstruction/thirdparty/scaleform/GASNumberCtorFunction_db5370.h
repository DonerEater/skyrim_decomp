// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h; the named values follow thirdparty/scaleform/GASImeCtorFunction_dd3160.h and GASPointProto_daeb20.h of the open pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0 and MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASNumberCtorFunction: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GASNumberObject, GASNumberObject::kType, number, text70, NumberPrototype, NamedRealdb5370, name, read, RealValuedb5370, RealValuedb5370::Fields, value, fields, type, unk04, real, kReal, AddNamedRealsdb5370, Functiondb5010, g_reals1a33750, g_functions1a33720: GUESS(low) STANDIN
// a_context, a_prototype, a_object, a_reals, a_flags, a_real, entry: GUESS(low)
// GString: from thirdparty/scaleform/GString.h; InternNamed6cea0: from thirdparty/scaleform/GASArrayCtorFunction_d6cea0.h; labelled there
#pragma once

#include "GASArrayCtorFunction_d6cea0.h"
#include "GString.h"
#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xdb5010).
void Functiondb5010();

// A number that scripts can read by a name; a function gives its value.
struct NamedRealdb5370
{
    const char* name;  // 00
    double (*read)();  // 08
};

// The named numbers of the constructor; a null name ends the table.
extern const NamedRealdb5370 g_reals1a33750[];

// The functions of the prototype object.
extern const NameFunction g_functions1a33720[];

// A script value that holds a floating-point number. The shared GASValue names only the string that can be in the same place.
union RealValuedb5370
{
    static constexpr std::uint8_t kReal = 3;

    // How a value looks that holds a floating-point number.
    struct Fields
    {
        std::uint8_t  type;   // 00
        std::uint32_t unk04;  // 04
        double        real;   // 08
    };

    // Holds a_real.
    explicit RealValuedb5370(double a_real)
    {
        fields.type = kReal;
        fields.real = a_real;
    }
    // Gives the value back like any other script value.
    ~RealValuedb5370() { value.~GASValue(); }

    GASValue value;   // 00
    Fields   fields;  // 00
};

// Adds the numbers of a table to an object, each one under its name.
inline void AddNamedRealsdb5370(GASObjectInterface* a_object, GASStringContext* a_context, const NamedRealdb5370* a_reals, std::uint8_t a_flags)
{
    for (int entry = 0; a_reals[entry].name; ++entry) {
        a_object->SetMember0A(a_context, InternNamed6cea0(a_context->globalContext->stringManager, a_reals[entry].name), RealValuedb5370(a_reals[entry].read()).value, a_flags);
    }
}

// The script object of a number; it starts as zero.
class GASNumberObject : public GASObject
{
public:
    static constexpr int kType = 4;

    // Makes a zero and gives it its prototype.
    GASNumberObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context), number(0.0)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~GASNumberObject() override;

    double  number;  // 68
    GString text70;  // 70
};
static_assert(offsetof(GASNumberObject, number) == 0x68, "number offset");
static_assert(offsetof(GASNumberObject, text70) == 0x70, "text70 offset");
static_assert(sizeof(GASNumberObject) == 0x78, "GASNumberObject size");

class GASNumberCtorFunction : public GASCFunctionObject
{
public:
    // Makes the function object and adds the named numbers of the class.
    explicit GASNumberCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondb5010)
    {
        AddNamedRealsdb5370(this, a_context, g_reals1a33750, MemberFlags::kConstant);
    }
    ~GASNumberCtorFunction() override;
};
static_assert(sizeof(GASNumberCtorFunction) == 0x70, "GASNumberCtorFunction size");

using NumberPrototype = BuiltinPrototype<GASNumberObject, g_functions1a33720>;
static_assert(sizeof(NumberPrototype) == 0xB8, "NumberPrototype size");
