// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h, to which this change adds PackageClassSetup. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASExternalInterfaceCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and name the image uses here; the name follows GASStageCtorFunction, which the CrashLogger PDB names
// ExternalInterfacePrototype, Functiondc2d50, g_functions1a36140, g_functions1a36170, g_text1a365a0, AddNamedMemberdc2dc0, Size, a_object, a_name, a_value, a_context: GUESS(low) STANDIN; PlainPrototypedc26c0 is another view of the same prototype object
// Adapted bodies: none
#pragma once

#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xdc2d50).
void Functiondc2d50();

// The functions of the constructor itself.
extern const NameFunction g_functions1a36140[];

// The functions of the prototype object; the table holds none.
extern const NameFunction g_functions1a36170[];

// The name of a member that the constructor object gets without a value.
extern const char g_text1a365a0[10];

// Adds a member with the plain property bits to an object, under a name that is stored with its terminator.
template <std::size_t Size>
inline void AddNamedMemberdc2dc0(GASObjectInterface* a_object, GASStringContext* a_context, const char (&a_name)[Size], const GASValue& a_value)
{
    a_object->SetMember0A(a_context, a_context->globalContext->stringManager->Intern(a_name), a_value);
}

class GASExternalInterfaceCtorFunction : public GASCFunctionObject
{
public:
    explicit GASExternalInterfaceCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondc2d50)
    {
        AddNamedMemberdc2dc0(this, a_context, g_text1a365a0, GASValue(GASValue::kUnset));
        AddConstMembersd1d920(this, a_context, g_functions1a36140, MemberFlags::kConstant);
    }
    ~GASExternalInterfaceCtorFunction() override;
};

using ExternalInterfacePrototype = BuiltinPrototype<BuiltinObject<0x1C>, g_functions1a36170>;
