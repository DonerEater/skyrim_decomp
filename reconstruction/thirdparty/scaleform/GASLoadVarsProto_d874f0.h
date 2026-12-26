// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASLoadVarsProto, GASLoadVarsProto::GASLoadVarsProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged unmapped/support/GASLoadVarsProto_d86a70.h has only its static script functions, no base and no data
// LoadVarsObjectd874f0, unk68, unk70, kUnknownAmount, FunctionValued0bc20, Functiond87af0, g_functions1a2e860, g_text1a2d8e0: GUESS(low) STANDIN
// GASLoadVarsProto::SetNamedMember, Size, a_context, a_prototype, a_constructor, a_function, a_name, a_value, a_flags: GUESS(low)
// Adapted bodies: the constructor follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); LoadVarsObjectd874f0 follows PointObjectdaeb20 of the header beside it
#pragma once

#include <cstddef>

#include "ScriptClassSetup.h"

// The functions of the prototype object.
extern const NameFunction g_functions1a2e860[];

// The name of the member that the prototype object gets besides its functions.
extern const char g_text1a2d8e0[7];

// The function behind that member; not defined here (0xd87af0).
void Functiond87af0();

// A script value that holds a native function.
class FunctionValued0bc20 : public GASValue
{
public:
    FunctionValued0bc20(GASStringContext* a_context, void (*a_function)());  // callee at 0xd0bc20
};
static_assert(sizeof(FunctionValued0bc20) == 0x20, "FunctionValued0bc20 size");

// The script object that loads variables.
class LoadVarsObjectd874f0 : public GASObject
{
public:
    // Presumably means that nothing was loaded yet.
    static constexpr double kUnknownAmount = -1.0;

    // Makes an object, gives it its prototype and marks both amounts as unknown.
    LoadVarsObjectd874f0(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        GASObjectInterface::Set__proto__(a_context, a_prototype);  // callee at 0xcf8630
        unk68 = kUnknownAmount;
        unk70 = kUnknownAmount;
    }
    ~LoadVarsObjectd874f0() override;

    double unk68;  // 68
    double unk70;  // 70
};
static_assert(offsetof(LoadVarsObjectd874f0, unk68) == 0x68, "unk68 offset");
static_assert(offsetof(LoadVarsObjectd874f0, unk70) == 0x70, "unk70 offset");
static_assert(sizeof(LoadVarsObjectd874f0) == 0x78, "LoadVarsObjectd874f0 size");

// The prototype object of LoadVars.
class GASLoadVarsProto : public ScriptPrototype<LoadVarsObjectd874f0>
{
public:
    GASLoadVarsProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xd874f0
    ~GASLoadVarsProto() override;

private:
    // Sets a member under a name that is interned for the call.
    template <std::size_t Size>
    void SetNamedMember(GASStringContext* a_context, const char (&a_name)[Size], const GASValue& a_value, const MemberFlags& a_flags)
    {
        SetMember0A(a_context, a_context->globalContext->stringManager->Intern(a_name), a_value, a_flags);
    }
};
static_assert(sizeof(GASLoadVarsProto) == 0xB8, "GASLoadVarsProto size");
