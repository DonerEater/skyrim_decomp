// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the community declarations the included headers name; the native function classes follow skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// Adapted bodies: the constructor of NativeFunction3_a3ba00, after NativeFunction2_a34130 in the unit named above
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLevItem: EXE_RTTI; the template argument in the table names of the registered functions
// NativeFunction3_a3ba00: GUESS(low) STANDIN; a view of BSScript::NativeFunction3 with its constructor; declared again because the merged ones derive from NativeFunctionBase, not from the view in FreeFunction_a2ebd0.h
// TESForm, NativeType_a2ebd0, NativeFunctionBase_a2ebd0, NativeFunction0_a2ebd0, VM, Data_19a2500, Data_19a2530: declared and labelled in FreeFunction_a2ebd0.h and FreeFunction_a3b180.h
// RegisterLeveledItemNatives, Stub, stub, Base, R, A0, A1, A2, context, a_name, a_className, a_stub, a_vm, a_stackId, a_self, a_arg0, a_arg1, a_arg2: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a3b180.h"

class TESLevItem;

// A native function with three arguments that runs on a script object of type Base and returns R.
template <class Base, class R, class A0, class A1, class A2>
class NativeFunction3_a3ba00 : public NativeFunctionBase_a2ebd0
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0, A1 a_arg1, A2 a_arg2);

    // Keeps the native callback and describes its return value and its arguments to the scripts.
    NativeFunction3_a3ba00(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a2ebd0(a_name, a_className, kIsStatic_a2ebd0<Base>, 3),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a2ebd0<R>::Find(GetSource_a2ebd0<R>(a_vm));
        descTable.Entry(0).type = NativeType_a2ebd0<A0>::Find(GetSource_a2ebd0<A0>(a_vm));
        descTable.Entry(1).type = NativeType_a2ebd0<A1>::Find(GetSource_a2ebd0<A1>(a_vm));
        descTable.Entry(2).type = NativeType_a2ebd0<A2>::Find(GetSource_a2ebd0<A2>(a_vm));
    }

    ~NativeFunction3_a3ba00() override;

    Stub stub;  // 50
};

// Gives the script machine the two native functions of the leveled item script class.
void RegisterLeveledItemNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa3ba00
