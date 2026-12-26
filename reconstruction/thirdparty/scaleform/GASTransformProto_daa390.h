// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASTransformProto, GASTransformProto::GASTransformProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// TransformObjectdaa390, movieRoot, character, unk78, unk80, unk88, kTransformFunctionFlags, kTransformMemberFlags, kTransformReadOnlyFlags, g_functions1a31da0, undefinedValue: GUESS(low) STANDIN
// g_text1a321e0, g_text1a32208, g_text1a321d0, g_text1a321e8, g_text1a321c0, a_context, a_prototype, a_constructor: GUESS(low)
// Adapted bodies: the constructor of the prototype object follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); TransformObjectdaa390 follows PointObjectdaeb20 of the header beside it
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScriptClassSetup.h"

struct GFxCharacterHandle;

// The functions of the prototype object.
extern const NameFunction g_functions1a31da0[];

// The names of the members that the prototype object gets besides its functions.
extern const char g_text1a321e0[7];
extern const char g_text1a32208[19];
extern const char g_text1a321d0[15];
extern const char g_text1a321e8[27];
extern const char g_text1a321c0[12];

// The property bits of the functions, of three of the extra members and of the other two, which scripts presumably cannot set.
constexpr std::uint8_t kTransformFunctionFlags = 6;
constexpr std::uint8_t kTransformMemberFlags = 2;
constexpr std::uint8_t kTransformReadOnlyFlags = 6;

// The script object of a transform.
class TransformObjectdaa390 : public GASObject
{
public:
    // Makes an object that refers to nothing yet and gives it its prototype.
    TransformObjectdaa390(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context), movieRoot(nullptr), character(nullptr), unk78(nullptr), unk80(nullptr), unk88(nullptr)
    {
        GASObjectInterface::Set__proto__(a_context, a_prototype);  // callee at 0xcf8630
    }
    ~TransformObjectdaa390() override;

    GFxMovieRoot*        movieRoot;  // 68
    GFxCharacterHandle*  character;  // 70
    ScriptPtr<GASObject> unk78;      // 78
    ScriptPtr<GASObject> unk80;      // 80
    ScriptPtr<GASObject> unk88;      // 88
};
static_assert(offsetof(TransformObjectdaa390, movieRoot) == 0x68, "movieRoot offset");
static_assert(offsetof(TransformObjectdaa390, character) == 0x70, "character offset");
static_assert(offsetof(TransformObjectdaa390, unk78) == 0x78, "unk78 offset");
static_assert(offsetof(TransformObjectdaa390, unk80) == 0x80, "unk80 offset");
static_assert(offsetof(TransformObjectdaa390, unk88) == 0x88, "unk88 offset");
static_assert(sizeof(TransformObjectdaa390) == 0x90, "TransformObjectdaa390 size");

// The prototype object of Transform.
class GASTransformProto : public ScriptPrototype<TransformObjectdaa390>
{
public:
    GASTransformProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xdaa390
    ~GASTransformProto() override;
};
static_assert(sizeof(GASTransformProto) == 0xD0, "GASTransformProto size");
