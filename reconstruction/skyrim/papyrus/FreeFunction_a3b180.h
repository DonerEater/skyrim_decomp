// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: written from the pinned image listing, on the community declarations the included headers name; the native function classes follow skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// Adapted bodies: the constructor of NativeFunction2_a3b180, after NativeFunction2_a34130 in the unit named above; the search for the script class after GetObjectTypeInfo in bsscript/IVirtualMachine.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESLevCharacter: EXE_RTTI; the template arguments in the table names of the registered functions
// NativeFunction2_a3b180: GUESS(low) STANDIN; a view of BSScript::NativeFunction2 with its constructor; declared again because the merged NativeFunction2_a0bf60 lacks the interface base the script machine takes
// BSScript::ObjectTypeInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged one in bsscript/IVirtualMachine.h comes with other definitions of BSTSmartPointer and IVirtualMachine than the headers used here
// kFormTypeId_a3b180, Functiona3b0a0: GUESS(low)
// NativeType_a2ebd0, NativeType_a2ebd0::Find, NativeType_a2ebd0::Source, GetSource_a2ebd0, TypeInfo_a2ebd0, NativeFunctionBase_a2ebd0, NativeFunction0_a2ebd0, VM: declared and labelled in FreeFunction_a2ebd0.h
// RegisterLeveledActorNatives, Data_19a2500, Data_19a2530, Stub, stub, Base, R, A0, A1, unk08, found, context, a_name, a_className, a_stub, a_vm, a_stackId, a_self, a_form, a_level, a_arg0, a_arg1: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a2ebd0.h"

class TESForm;
class TESLevCharacter;

namespace BSScript
{
    // A script class, shared by everything that refers to it.
    class ObjectTypeInfo : public BSIntrusiveRefCounted
    {
    public:
        ~ObjectTypeInfo();  // callee at 0x1491e00

        std::uint8_t unk08[0x30];  // 08
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "the size the release passes to the delete");
}

// The script type id that stands for any form.
constexpr VMTypeID kFormTypeId_a3b180 = 0;

template <>
struct NativeType_a2ebd0<TESForm*>
{
    using Source = BSScript::IVirtualMachine;

    // The script class of forms, or a plain object type when the script machine has none.
    static TypeInfo_a2ebd0 Find(Source* a_vm)
    {
        BSTSmartPointer<BSScript::ObjectTypeInfo> found{};
        return a_vm->GetScriptObjectType2(kFormTypeId_a3b180, found) ? TypeInfo_a2ebd0(found.ptr) : TypeInfo_a2ebd0(BSScript::TypeInfo::kObject);
    }
};

// A native function with two arguments that runs on a script object of type Base and returns R.
template <class Base, class R, class A0, class A1>
class NativeFunction2_a3b180 : public NativeFunctionBase_a2ebd0
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0, A1 a_arg1);

    // Keeps the native callback and describes its return value and its arguments to the scripts.
    NativeFunction2_a3b180(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a2ebd0(a_name, a_className, kIsStatic_a2ebd0<Base>, 2),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a2ebd0<R>::Find(GetSource_a2ebd0<R>(a_vm));
        descTable.Entry(0).type = NativeType_a2ebd0<A0>::Find(GetSource_a2ebd0<A0>(a_vm));
        descTable.Entry(1).type = NativeType_a2ebd0<A1>::Find(GetSource_a2ebd0<A1>(a_vm));
    }

    ~NativeFunction2_a3b180() override;

    Stub stub;  // 50
};

// The callback that adds a form to a leveled actor list.
void Functiona3b0a0(VM* a_vm, std::uint32_t a_stackId, TESLevCharacter* a_self, TESForm* a_form, std::uint32_t a_level);

extern const char Data_19a2500[];  // the name scripts call the first function by
extern const char Data_19a2530[];  // the name scripts call the second function by

// Gives the script machine the two native functions of the leveled actor script class.
void RegisterLeveledActorNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa3b180
