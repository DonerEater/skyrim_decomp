// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the community declarations the included headers name; the native function classes follow skyrim/papyrus/FreeFunction_a34130.h.
// Adapted bodies: the native function classes, after skyrim/papyrus/FreeFunction_a34130.h, which follows unmapped/support/FreeFunction_a135b0.h and bsscript/NativeFunction2_a0bf60.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSReferenceEffect, TESObjectREFR: EXE_RTTI; the template arguments in the table names of the registered functions
// papyrus::VisualEffect::Play: CRASHLOGGER_PDB(59818@2026.10.24)
// papyrus::VisualEffect::Stop: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// papyrus, papyrus::VisualEffect: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged skyrim/papyrus/VisualEffect_a1c850.h has no Stop
// NativeFunction3_a1ca70: GUESS(low) STANDIN; a view of BSScript::NativeFunction3 with its constructor
// NativeType_a34130, NativeFunction1_a34130, NativeFunctionBase_a34130, VM, Data_199c790, Data_199c798: declared and labelled in FreeFunction_a34130.h
// RegisterVisualEffectNatives, Stub, stub, Base, R, A0, A1, A2, a_name, a_className, a_stub, a_vm, a_stackId, a_self, a_arg0, a_arg1, a_arg2, a_target, a_duration, a_facing: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a34130.h"

class BGSReferenceEffect;

// A native function with three arguments that runs on a script object of type Base and returns R.
template <class Base, class R, class A0, class A1, class A2>
class NativeFunction3_a1ca70 : public NativeFunctionBase_a34130
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0, A1 a_arg1, A2 a_arg2);

    // Keeps the native callback and describes its return value and its arguments to the scripts.
    NativeFunction3_a1ca70(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a34130(a_name, a_className, false, 3),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a34130<R>::Find(GetSource_a34130<R>(a_vm));
        descTable.Entry(0).type = NativeType_a34130<A0>::Find(GetSource_a34130<A0>(a_vm));
        descTable.Entry(1).type = NativeType_a34130<A1>::Find(GetSource_a34130<A1>(a_vm));
        descTable.Entry(2).type = NativeType_a34130<A2>::Find(GetSource_a34130<A2>(a_vm));
    }

    ~NativeFunction3_a1ca70() override;

    Stub stub;  // 50
};

namespace papyrus
{
    class VisualEffect
    {
    public:
        static void Play(VM* a_vm, std::uint32_t a_stackId, BGSReferenceEffect* a_self, TESObjectREFR* a_target, float a_duration, TESObjectREFR* a_facing);  // 0xa1c850
        static void Stop(VM* a_vm, std::uint32_t a_stackId, BGSReferenceEffect* a_self, TESObjectREFR* a_target);  // 0xa1c9d0
    };
}

// Gives the script machine the two native functions of the visual effect script class.
void RegisterVisualEffectNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa1ca70
