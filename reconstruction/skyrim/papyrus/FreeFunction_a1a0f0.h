// Source exposure: mixed (CrashLogger PDB names; run-time type names in the image; the pinned image listing; declarations of skyrim/papyrus/FreeFunction_a62a00.h and leaves/VPtrDispatch1.h, labelled there).
// Code origin: adapted from this project's skyrim/papyrus/FreeFunction_a16150.h and FreeFunction_a62a00.h (the native function classes); the other declarations are written from the pinned image listing, on the community declarations the included headers name.
// Adapted bodies: the constructors of NativeFunction4_a1a0f0, NativeFunction9_a1a0f0 and NativeLatentFunction9_a1a0f0, after NativeFunction5_a16150 and NativeLatentFunction5_a16150 in skyrim/papyrus/FreeFunction_a16150.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMessage: EXE_RTTI; the template argument in the table names of the registered functions
// papyrus, papyrus::Message, papyrus::Message::Show: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class declares only the registered callback that no accepted unit has
// NativeFunction4_a1a0f0, NativeFunction9_a1a0f0, NativeLatentFunction9_a1a0f0: GUESS(low) STANDIN; views of BSScript::NativeFunction4, NativeFunction9 and NativeLatentFunction9 with their constructors
// NativeType_a2ebd0, NativeFunctionBase_a2ebd0, NativeFunction1_a2ebd0, TypeInfo_a2ebd0, VM, StaticFunctionTag, kIsStatic_a2ebd0, GetSource_a2ebd0, Find, Source, returnType, descTable, Entry, type, isLatent, context: from skyrim/papyrus/FreeFunction_a2ebd0.h, labelled there
// IVirtualMachine, TypeInfo, kInt, kString, BindNativeMethod, AutoMemContext, ScriptRegistryContext: from bsscript/SkyrimVM_9d8e40.h and bsscript/NativeFunctionBase.h, labelled there; kNativeRegistrationContext: from unmapped/support/FreeFunction_a135b0.h, labelled there; BSFixedString, BSTSmartPointer, ptr: from bscore/BSFixedString.h and bscore/BSTSmartPointer.h, labelled there
// RegisterMessageNatives, Functiona19ff0, Functiona1b010, Data_1845cc4, Data_199bab0, Data_199bac8, Stub, stub, Base, R, A0, A1, A2, A3, A4, A5, A6, A7, A8, a_name, a_className, a_stub, a_vm, a_stackId, a_self, a_arg0, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a62a00.h"

class BGSMessage;

template <>
struct NativeType_a2ebd0<std::int32_t>
{
    using Source = BSScript::IVirtualMachine;

    // A whole number with a sign; scripts have one type for both.
    static TypeInfo_a2ebd0 Find(Source*) { return TypeInfo_a2ebd0(BSScript::TypeInfo::kInt); }
};

template <>
struct NativeType_a2ebd0<const BSFixedString&>
{
    using Source = BSScript::IVirtualMachine;

    // A text.
    static TypeInfo_a2ebd0 Find(Source*) { return TypeInfo_a2ebd0(BSScript::TypeInfo::kString); }
};

// A native function with four arguments that runs on a script object of type Base and returns R.
template <class Base, class R, class A0, class A1, class A2, class A3>
class NativeFunction4_a1a0f0 : public NativeFunctionBase_a2ebd0
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0, A1 a_arg1, A2 a_arg2, A3 a_arg3);

    // Keeps the native callback and describes its return value and its arguments to the scripts.
    NativeFunction4_a1a0f0(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a2ebd0(a_name, a_className, kIsStatic_a2ebd0<Base>, 4),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a2ebd0<R>::Find(GetSource_a2ebd0<R>(a_vm));
        descTable.Entry(0).type = NativeType_a2ebd0<A0>::Find(GetSource_a2ebd0<A0>(a_vm));
        descTable.Entry(1).type = NativeType_a2ebd0<A1>::Find(GetSource_a2ebd0<A1>(a_vm));
        descTable.Entry(2).type = NativeType_a2ebd0<A2>::Find(GetSource_a2ebd0<A2>(a_vm));
        descTable.Entry(3).type = NativeType_a2ebd0<A3>::Find(GetSource_a2ebd0<A3>(a_vm));
    }

    ~NativeFunction4_a1a0f0() override;

    Stub stub;  // 50
};

// A native function with nine arguments that runs on a script object of type Base and returns R.
template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8>
class NativeFunction9_a1a0f0 : public NativeFunctionBase_a2ebd0
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0, A1 a_arg1, A2 a_arg2, A3 a_arg3, A4 a_arg4, A5 a_arg5, A6 a_arg6, A7 a_arg7, A8 a_arg8);

    // Keeps the native callback and describes its return value and its arguments to the scripts.
    NativeFunction9_a1a0f0(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a2ebd0(a_name, a_className, kIsStatic_a2ebd0<Base>, 9),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a2ebd0<R>::Find(GetSource_a2ebd0<R>(a_vm));
        descTable.Entry(0).type = NativeType_a2ebd0<A0>::Find(GetSource_a2ebd0<A0>(a_vm));
        descTable.Entry(1).type = NativeType_a2ebd0<A1>::Find(GetSource_a2ebd0<A1>(a_vm));
        descTable.Entry(2).type = NativeType_a2ebd0<A2>::Find(GetSource_a2ebd0<A2>(a_vm));
        descTable.Entry(3).type = NativeType_a2ebd0<A3>::Find(GetSource_a2ebd0<A3>(a_vm));
        descTable.Entry(4).type = NativeType_a2ebd0<A4>::Find(GetSource_a2ebd0<A4>(a_vm));
        descTable.Entry(5).type = NativeType_a2ebd0<A5>::Find(GetSource_a2ebd0<A5>(a_vm));
        descTable.Entry(6).type = NativeType_a2ebd0<A6>::Find(GetSource_a2ebd0<A6>(a_vm));
        descTable.Entry(7).type = NativeType_a2ebd0<A7>::Find(GetSource_a2ebd0<A7>(a_vm));
        descTable.Entry(8).type = NativeType_a2ebd0<A8>::Find(GetSource_a2ebd0<A8>(a_vm));
    }

    ~NativeFunction9_a1a0f0() override;

    Stub stub;  // 50
};

// A native function with nine arguments that answers the script later with an R; guess: the bool its callback returns says whether the work was started.
template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8>
class NativeLatentFunction9_a1a0f0 : public NativeFunction9_a1a0f0<Base, bool, A0, A1, A2, A3, A4, A5, A6, A7, A8>
{
public:
    // Describes the callback as above, then puts in the type the script gets and marks the function as latent.
    NativeLatentFunction9_a1a0f0(const char* a_name, const char* a_className, typename NativeFunction9_a1a0f0<Base, bool, A0, A1, A2, A3, A4, A5, A6, A7, A8>::Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunction9_a1a0f0<Base, bool, A0, A1, A2, A3, A4, A5, A6, A7, A8>(a_name, a_className, a_stub, a_vm)
    {
        this->returnType = NativeType_a2ebd0<R>::Find(GetSource_a2ebd0<R>(a_vm));
        this->isLatent = true;
    }

    ~NativeLatentFunction9_a1a0f0() override;
};

namespace papyrus
{
    class Message
    {
    public:
        static bool Show(VM* a_vm, std::uint32_t a_stackId, BGSMessage* a_self, float a_arg0, float a_arg1, float a_arg2, float a_arg3, float a_arg4, float a_arg5, float a_arg6, float a_arg7, float a_arg8);  // callee at 0xa19850, declared only
    };
}

// guess: shows the message as a help text under an event name, with two times and a count.
void Functiona19ff0(VM* a_vm, std::uint32_t a_stackId, BGSMessage* a_self, const BSFixedString& a_arg0, float a_arg1, float a_arg2, std::int32_t a_arg3);  // callee at 0xa19ff0, declared only; declared again, the accepted Functiona19ff0 at 0xa19ff0 lacks the VM, BGSMessage and BSFixedString types of this registration
// guess: takes back the help text of an event name; it runs on no object.
void Functiona1b010(VM* a_vm, std::uint32_t a_stackId, BSScript::StaticFunctionTag* a_self, const BSFixedString& a_arg0);  // callee at 0xa1b010, declared only; declared again, the accepted Functiona1b010 at 0xa1b010 takes four untyped pointers and lacks the VM and BSFixedString types of this registration

extern const char Data_1845cc4[];  // the name scripts call the first function by
extern const char Data_199bab0[];  // the name scripts call the second function by
extern const char Data_199bac8[];  // the name scripts call the third function by

// Gives the script machine the three native functions of the message script class.
void RegisterMessageNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa1a0f0
