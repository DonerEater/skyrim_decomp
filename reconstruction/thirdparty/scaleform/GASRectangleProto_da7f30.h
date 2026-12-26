// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASRectangleProto, GASRectangleProto::GASRectangleProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// RectangleObjectda7f30, kRectangleFunctionFlags, kRectangleMemberFlags, g_functions1a31850: GUESS(low) STANDIN
// g_text1839ab4, g_text1a30284, g_text1839abc, g_text1a30288, g_text1a31d60, g_text1a31d68, g_text1842b6c, a_context, a_prototype, a_constructor: GUESS(low)
// IntegerValued6cea0: from thirdparty/scaleform/GASArrayCtorFunction_d6cea0.h; labelled there
// Adapted bodies: the constructor follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); RectangleObjectda7f30 follows PointObjectdaeb20 of the header beside it
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASArrayCtorFunction_d6cea0.h"
#include "ScriptClassSetup.h"

// The functions of the prototype object.
extern const NameFunction g_functions1a31850[];

// The names of the members that the prototype object gets besides its functions.
extern const char g_text1839ab4[5];
extern const char g_text1a30284[4];
extern const char g_text1839abc[6];
extern const char g_text1a30288[7];
extern const char g_text1a31d60[8];
extern const char g_text1a31d68[12];
extern const char g_text1842b6c[5];

// The property bits of the functions and of the extra members of this prototype object.
constexpr std::uint8_t kRectangleFunctionFlags = 6;
constexpr std::uint8_t kRectangleMemberFlags = 2;

// The script object of a rectangle.
class RectangleObjectda7f30 : public GASObject
{
public:
    // Makes an object and gives it its prototype.
    RectangleObjectda7f30(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        GASObjectInterface::Set__proto__(a_context, a_prototype);  // callee at 0xcf8630
    }
    ~RectangleObjectda7f30() override;
};
static_assert(sizeof(RectangleObjectda7f30) == 0x68, "RectangleObjectda7f30 size");

// The prototype object of Rectangle.
class GASRectangleProto : public ScriptPrototype<RectangleObjectda7f30>
{
public:
    GASRectangleProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xda7f30
    ~GASRectangleProto() override;
};
static_assert(sizeof(GASRectangleProto) == 0xA8, "GASRectangleProto size");
