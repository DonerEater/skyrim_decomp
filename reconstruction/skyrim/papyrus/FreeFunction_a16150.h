// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the community declarations the included headers name; the native function classes follow skyrim/papyrus/FreeFunction_a34130.h.
// Adapted bodies: the native function classes, after skyrim/papyrus/FreeFunction_a34130.h, which follows unmapped/support/FreeFunction_a135b0.h and bsscript/NativeFunction2_a0bf60.h; the latent class also has the shape of NativeLatentFunction1 in bsscript/NativeFunctionBase_a0b3b0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeyword, BGSLocation, TESObjectREFR: EXE_RTTI; the template arguments in the table names of the registered functions
// NativeFunction5_a16150, NativeLatentFunction5_a16150: GUESS(low) STANDIN; views of BSScript::NativeFunction5 and BSScript::NativeLatentFunction5 with their constructors
// NativeType_a34130, NativeFunctionBase_a34130, VM, Obja16b70, Sourcea16b70, papyrus::Keyword: declared and labelled in the included headers
// RegisterKeywordNatives, Data_199a6d8, Data_199a6e8, Stub, stub, Base, R, A0, A1, A2, A3, A4, a_name, a_className, a_stub, a_vm, a_stackId, a_self, a_arg0, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a31fb0.h"
#include "skyrim/papyrus/Keyword_a16010.h"
#include "unmapped/support/Obja16b70.h"

template <>
struct NativeType_a34130<BGSLocation*> : Obja16b70
{
    using Source = Sourcea16b70;
};

template <>
struct NativeType_a34130<std::uint32_t>
{
    using Source = BSScript::IVirtualMachine;

    // A whole number.
    static TypeInfo_a34130 Find(Source*) { return TypeInfo_a34130(BSScript::TypeInfo::kInt); }
};

// A native function with five arguments that runs on a script object of type Base and returns R.
template <class Base, class R, class A0, class A1, class A2, class A3, class A4>
class NativeFunction5_a16150 : public NativeFunctionBase_a34130
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0, A1 a_arg1, A2 a_arg2, A3 a_arg3, A4 a_arg4);

    // Keeps the native callback and describes its return value and its arguments to the scripts.
    NativeFunction5_a16150(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a34130(a_name, a_className, false, 5),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a34130<R>::Find(GetSource_a34130<R>(a_vm));
        descTable.Entry(0).type = NativeType_a34130<A0>::Find(GetSource_a34130<A0>(a_vm));
        descTable.Entry(1).type = NativeType_a34130<A1>::Find(GetSource_a34130<A1>(a_vm));
        descTable.Entry(2).type = NativeType_a34130<A2>::Find(GetSource_a34130<A2>(a_vm));
        descTable.Entry(3).type = NativeType_a34130<A3>::Find(GetSource_a34130<A3>(a_vm));
        descTable.Entry(4).type = NativeType_a34130<A4>::Find(GetSource_a34130<A4>(a_vm));
    }

    ~NativeFunction5_a16150() override;

    Stub stub;  // 50
};

// A native function with five arguments that answers the script later with an R; its callback only says whether the work was started.
template <class Base, class R, class A0, class A1, class A2, class A3, class A4>
class NativeLatentFunction5_a16150 : public NativeFunction5_a16150<Base, bool, A0, A1, A2, A3, A4>
{
public:
    // Describes the callback as above, then puts in the type the script gets and marks the function as latent.
    NativeLatentFunction5_a16150(const char* a_name, const char* a_className, typename NativeFunction5_a16150<Base, bool, A0, A1, A2, A3, A4>::Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunction5_a16150<Base, bool, A0, A1, A2, A3, A4>(a_name, a_className, a_stub, a_vm)
    {
        this->returnType = NativeType_a34130<R>::Find(GetSource_a34130<R>(a_vm));
        this->isLatent = true;
    }

    ~NativeLatentFunction5_a16150() override;
};

extern const char Data_199a6d8[];  // the name scripts call the first function by
extern const char Data_199a6e8[];  // the name scripts call the second function by

// Gives the script machine the two native functions of the keyword script class.
void RegisterKeywordNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa16150
