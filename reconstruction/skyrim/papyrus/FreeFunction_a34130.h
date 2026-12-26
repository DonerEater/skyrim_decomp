// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the community declarations named below; the constructors follow merged units (adapted bodies below).
// Adapted bodies: the constructors and the operator new, after NativeFunction0_a135b0 in unmapped/support/FreeFunction_a135b0.h and NativeFunction2_a0bf60 in bsscript/NativeFunction2_a0bf60.h, with its script type and parameter table; both TypeInfo_a34130::operator= as there, the copying one after TypeInfo::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESEffectShader, TESObjectREFR: EXE_RTTI; the template arguments in the table names of the registered functions
// papyrus::EffectShader::Play: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// papyrus, papyrus::EffectShader: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the two registered callbacks are declared
// papyrus::EffectShader::Functiona340d0, VM, a_stackId, a_self, a_target, a_duration: GUESS(low)
// NativeFunctionBase_a34130, TypeInfo_a34130, Parameter_a34130, ParameterTable_a34130: GUESS(low) STANDIN; views of the community classes NF_util::NativeFunctionBase, TypeInfo and VDescTable
// entries, paramCount, totalEntries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there members of VDescTable
// NativeFunction1_a34130, NativeFunction2_a34130: GUESS(low) STANDIN; views of BSScript::NativeFunction1 and BSScript::NativeFunction2 with their constructors; declared again because the merged NativeFunction1_a0b5e0 and NativeFunction2_a0bf60 lack the interface base the script machine takes
// NativeType_a34130, NativeType_a34130::Find, NativeType_a34130::Source, GetSource_a34130: GUESS(low) STANDIN; how a native type is described to the scripts
// RegisterEffectShaderNatives, Data_199c790, Data_199c798, Stub, stub, Base, R, A0, A1, T, name, objectName, stateName, returnType, descTable, isStatic, unk41, isLatent, unk43, docString, type, unk0C, Entry, Found, a_index, a_rhs, a_found, a_arg0, a_arg1, context, a_name, a_className, a_isStatic, a_paramCount, a_stub, a_vm, a_size: GUESS(low)
// AutoMemContext, BSFixedString, BSTSmartPointer, MemoryManager, BSScript::IFunction, BSScript::IVirtualMachine, BSScript::TypeInfo, kNativeRegistrationContext, ScriptRegistryContext, Obj9fece0, Source9fece0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"
#include "bsscript/NativeFunctionBase.h"
#include "bsscript/NativeFunctionBase_14aa340.h"
#include "bsscript/SkyrimVM_9d8e40.h"
#include "unmapped/support/FreeFunction_a135b0.h"
#include "unmapped/support/Obj9fece0.h"

class TESEffectShader;
class TESObjectREFR;
class VM;

// A script type that is assigned by value. The merged views of TypeInfo leave the assignment
// out or take the other type by reference.
class TypeInfo_a34130 : public BSScript::TypeInfo
{
public:
    using BSScript::TypeInfo::TypeInfo;

    // Takes over another script type.
    TypeInfo_a34130& operator=(TypeInfo_a34130 a_rhs)
    {
        raw = a_rhs.raw;
        return *this;
    }

    // Takes over what the search for a script class gave: the class, or the code of a plain object when there is none.
    template <class Found>
    TypeInfo_a34130& operator=(const Found& a_found)
    {
        raw = reinterpret_cast<std::uint64_t>(a_found.ref);
        return *this;
    }
};
static_assert(sizeof(TypeInfo_a34130) == 0x8, "a type is one word");

// A described parameter: its name and its script type.
struct Parameter_a34130
{
    BSFixedString   name;  // 00
    TypeInfo_a34130 type;  // 08
};
static_assert(offsetof(Parameter_a34130, type) == 0x8, "the type follows the name");

struct ParameterTable_a34130
{
    // The parameter at a position.
    Parameter_a34130& Entry(std::uint32_t a_index) { return entries[a_index]; }

    Parameter_a34130* entries;       // 00
    std::uint16_t     paramCount;    // 08
    std::uint16_t     totalEntries;  // 0A
    std::uint32_t     unk0C;         // 0C
};
static_assert(sizeof(ParameterTable_a34130) == 0x10, "the parameter table is two words");

// What every native function carries: its names, its return type and its parameters. The merged views lack
// either the interface base the script machine takes or the parameter table.
class NativeFunctionBase_a34130 : public BSScript::IFunction
{
public:
    // Names the function and makes room for a_paramCount parameters.
    NativeFunctionBase_a34130(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount);  // callee at 0x14aa0f0
    ~NativeFunctionBase_a34130() override;

    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFixedString         name;        // 10
    BSFixedString         objectName;  // 18
    BSFixedString         stateName;   // 20
    TypeInfo_a34130       returnType;  // 28
    ParameterTable_a34130 descTable;   // 30
    bool                  isStatic;    // 40
    std::uint8_t          unk41;       // 41
    bool                  isLatent;    // 42
    std::uint8_t          unk43[0x5];  // 43
    BSFixedString         docString;   // 48
};
static_assert(offsetof(NativeFunctionBase_a34130, returnType) == 0x28, "the return type follows the three names");
static_assert(offsetof(NativeFunctionBase_a34130, descTable) == 0x30, "the parameters follow the return type");
static_assert(offsetof(NativeFunctionBase_a34130, isLatent) == 0x42, "the latent mark is the third flag");
static_assert(sizeof(NativeFunctionBase_a34130) == 0x50, "the native callback follows the base");

// The script type of a native type. A plain type has a fixed code; a form pointer stands for the script class
// of that form, which the script machine knows.
template <class T>
struct NativeType_a34130;

template <>
struct NativeType_a34130<void>
{
    using Source = BSScript::IVirtualMachine;

    // No value.
    static TypeInfo_a34130 Find(Source*) { return TypeInfo_a34130(BSScript::TypeInfo::kNone); }
};

template <>
struct NativeType_a34130<float>
{
    using Source = BSScript::IVirtualMachine;

    // A floating-point number.
    static TypeInfo_a34130 Find(Source*) { return TypeInfo_a34130(BSScript::TypeInfo::kFloat); }
};

template <>
struct NativeType_a34130<TESObjectREFR*> : Obj9fece0
{
    using Source = Source9fece0;
};

// The script machine as the search for the script type of T takes it. The merged searches type it with placeholders.
template <class T>
inline typename NativeType_a34130<T>::Source* GetSource_a34130(const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    return reinterpret_cast<typename NativeType_a34130<T>::Source*>(a_vm.ptr);
}

// A native function with one argument that runs on a script object of type Base and returns R.
template <class Base, class R, class A0>
class NativeFunction1_a34130 : public NativeFunctionBase_a34130
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0);

    // Keeps the native callback and describes its return value and its argument to the scripts.
    NativeFunction1_a34130(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a34130(a_name, a_className, false, 1),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a34130<R>::Find(GetSource_a34130<R>(a_vm));
        descTable.Entry(0).type = NativeType_a34130<A0>::Find(GetSource_a34130<A0>(a_vm));
    }

    ~NativeFunction1_a34130() override;

    Stub stub;  // 50
};

// A native function with two arguments that runs on a script object of type Base and returns R.
template <class Base, class R, class A0, class A1>
class NativeFunction2_a34130 : public NativeFunctionBase_a34130
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0, A1 a_arg1);

    // Keeps the native callback and describes its return value and its arguments to the scripts.
    NativeFunction2_a34130(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a34130(a_name, a_className, false, 2),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a34130<R>::Find(GetSource_a34130<R>(a_vm));
        descTable.Entry(0).type = NativeType_a34130<A0>::Find(GetSource_a34130<A0>(a_vm));
        descTable.Entry(1).type = NativeType_a34130<A1>::Find(GetSource_a34130<A1>(a_vm));
    }

    ~NativeFunction2_a34130() override;

    Stub stub;  // 50
};

namespace papyrus
{
    class EffectShader
    {
    public:
        static void Play(VM* a_vm, std::uint32_t a_stackId, TESEffectShader* a_self, TESObjectREFR* a_target, float a_duration);  // 0xa33fa0
        static void Functiona340d0(VM* a_vm, std::uint32_t a_stackId, TESEffectShader* a_self, TESObjectREFR* a_target);
    };
}

extern const char Data_199c790[];  // the name scripts call the first function by
extern const char Data_199c798[];  // the name scripts call the second function by

// Gives the script machine the two native functions of the effect shader script class.
void RegisterEffectShaderNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa34130
