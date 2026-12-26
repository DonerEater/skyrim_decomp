// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the community declarations the included headers name; the native function classes follow skyrim/papyrus/FreeFunction_a34130.h.
// Adapted bodies: the native function classes, after skyrim/papyrus/FreeFunction_a34130.h, which follows unmapped/support/FreeFunction_a135b0.h and bsscript/NativeFunction2_a0bf60.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocAlias, BGSLocation: EXE_RTTI; the template arguments in the table names of the registered functions
// NativeFunction0_a16d00: GUESS(low) STANDIN; a view of BSScript::NativeFunction0 with its constructor; declared again because the merged NativeFunction0_a135b0 describes only plain return types
// NativeType_a34130, NativeFunction1_a34130, NativeFunctionBase_a34130, VM, Ownera16c30, Functiona16c80, Functiona16ca0: declared and labelled in the included headers
// RegisterLocationAliasNatives, Data_199ab18, Data_199ab20, Data_199ab30, Stub, stub, Base, R, a_name, a_className, a_stub, a_vm, a_stackId, a_self: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a16150.h"
#include "unmapped/support/FreeFunction_a16ca0.h"
#include "unmapped/support/Ownera16c30_a16c30.h"
#include "unmapped/wrappers/FreeFunction_a16c80.h"

class BGSLocAlias;

// A native function with no arguments that runs on a script object of type Base and returns R.
template <class Base, class R>
class NativeFunction0_a16d00 : public NativeFunctionBase_a34130
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self);

    // Keeps the native callback and describes its return value to the scripts.
    NativeFunction0_a16d00(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a34130(a_name, a_className, false, 0),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a34130<R>::Find(GetSource_a34130<R>(a_vm));
    }

    ~NativeFunction0_a16d00() override;

    Stub stub;  // 50
};

extern const char Data_199ab18[];  // the name scripts call the first function by
extern const char Data_199ab20[];  // the name scripts call the second function by
extern const char Data_199ab30[];  // the name scripts call the third function by

// Gives the script machine the three native functions of the location alias script class.
void RegisterLocationAliasNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa16d00
