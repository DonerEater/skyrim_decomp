// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASColorTransformProto, GASColorTransformProto::GASColorTransformProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ColorTransformObjectda4830, colorTransform, IntegerValueda4830, IntegerValueda4830::Fields, value, fields, type, unk04, integer, kInteger, kColorTransformFunctionFlags, kColorTransformMemberFlags, g_functions1a31240: GUESS(low) STANDIN
// g_text1a31680, g_text1a31690, g_text1a316a0, g_text1a316b0, g_text1a316c0, g_text1a316d0, g_text1a316e0, g_text1a316f0, g_text1a316fc, a_context, a_prototype, a_constructor, a_integer: GUESS(low)
// Cxformd6dcf0: from unmapped/support/Cxformd6dcf0.h; labelled there
// Adapted bodies: the constructor of the prototype object follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); ColorTransformObjectda4830 follows PointObjectdaeb20 of the header beside it; IntegerValueda4830 is IntegerValuedaeb20 of the same header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/Cxformd6dcf0.h"
#include "ScriptClassSetup.h"

// The functions of the prototype object.
extern const NameFunction g_functions1a31240[];

// The names of the members that the prototype object gets besides its functions.
extern const char g_text1a31680[14];
extern const char g_text1a31690[16];
extern const char g_text1a316a0[15];
extern const char g_text1a316b0[16];
extern const char g_text1a316c0[10];
extern const char g_text1a316d0[12];
extern const char g_text1a316e0[11];
extern const char g_text1a316f0[12];
extern const char g_text1a316fc[4];

// The property bits of the functions and of the extra members of this prototype object.
constexpr std::uint8_t kColorTransformFunctionFlags = 6;
constexpr std::uint8_t kColorTransformMemberFlags = 2;

// A script value that holds a whole number. The shared GASValue names only the string that can be in the same place.
union IntegerValueda4830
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
    explicit IntegerValueda4830(std::int32_t a_integer)
    {
        fields.type = kInteger;
        fields.integer = a_integer;
    }
    // Gives the value back like any other script value.
    ~IntegerValueda4830() { value.~GASValue(); }

    GASValue value;   // 00
    Fields   fields;  // 00
};

// The script object of a colour transform; it starts with the transform that changes nothing.
class ColorTransformObjectda4830 : public GASObject
{
public:
    // Makes an object and gives it its prototype.
    ColorTransformObjectda4830(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        GASObjectInterface::Set__proto__(a_context, a_prototype);  // callee at 0xcf8630
    }
    ~ColorTransformObjectda4830() override;

    Cxformd6dcf0 colorTransform;  // 68
};
static_assert(offsetof(ColorTransformObjectda4830, colorTransform) == 0x68, "colorTransform offset");
static_assert(sizeof(ColorTransformObjectda4830) == 0x88, "ColorTransformObjectda4830 size");

// The prototype object of ColorTransform.
class GASColorTransformProto : public ScriptPrototype<ColorTransformObjectda4830>
{
public:
    GASColorTransformProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xda4830
    ~GASColorTransformProto() override;
};
static_assert(sizeof(GASColorTransformProto) == 0xC8, "GASColorTransformProto size");
