// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged header thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASPointProto, GASPointProto::GASPointProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// PointObjectdaeb20, IntegerValuedaeb20, IntegerValuedaeb20::Fields, value, fields, type, unk04, integer, kInteger, kPointFunctionFlags, kPointLengthFlags, g_functions1a326e0, g_text1a29854: GUESS(low) STANDIN
// a_context, a_prototype, a_constructor, a_integer: GUESS(low)
#pragma once

#include "ScriptClassSetup.h"

// The functions of the prototype object.
extern const NameFunction g_functions1a326e0[];

// The name of the member that the prototype object gets besides its functions.
extern const char g_text1a29854[7];

// The property bits of the functions and of the extra member of this prototype object.
constexpr std::uint8_t kPointFunctionFlags = 6;
constexpr std::uint8_t kPointLengthFlags = 2;

// A script value that holds a whole number. The shared GASValue names only the string that can be in the same place.
union IntegerValuedaeb20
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
    explicit IntegerValuedaeb20(std::int32_t a_integer)
    {
        fields.type = kInteger;
        fields.integer = a_integer;
    }
    // Gives the value back like any other script value.
    ~IntegerValuedaeb20() { value.~GASValue(); }

    GASValue value;   // 00
    Fields   fields;  // 00
};

// The script object of a point.
class PointObjectdaeb20 : public GASObject
{
public:
    // Makes an object and gives it its prototype.
    PointObjectdaeb20(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        GASObjectInterface::Set__proto__(a_context, a_prototype);  // callee at 0xcf8630
    }
    ~PointObjectdaeb20() override;
};
static_assert(sizeof(PointObjectdaeb20) == 0x68, "PointObjectdaeb20 size");

// The prototype object of Point.
class GASPointProto : public ScriptPrototype<PointObjectdaeb20>
{
public:
    GASPointProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xdaeb20
    ~GASPointProto() override;
};
static_assert(sizeof(GASPointProto) == 0xA8, "GASPointProto size");
