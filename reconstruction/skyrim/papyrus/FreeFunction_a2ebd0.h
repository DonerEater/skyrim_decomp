// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: written from the pinned image listing, on the community declarations the included headers name; the native function classes follow skyrim/papyrus/FreeFunction_a34130.h, FreeFunction_a31fb0.h, FreeFunction_a16150.h and FreeFunction_a16d00.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// Adapted bodies: the native function classes, their operator new and both TypeInfo_a2ebd0::operator=, after the units named above, which follow NativeFunction0_a135b0 in unmapped/support/FreeFunction_a135b0.h and bsscript/NativeFunction2_a0bf60.h; the copying one also after TypeInfo::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem, BSScript::StaticFunctionTag: EXE_RTTI; template arguments in the table names of registered functions
// NativeFunctionBase_a2ebd0, TypeInfo_a2ebd0, Parameter_a2ebd0, ParameterTable_a2ebd0: GUESS(low) STANDIN; views of the community classes NF_util::NativeFunctionBase, TypeInfo and VDescTable
// entries, paramCount, totalEntries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there members of VDescTable
// NativeFunction0_a2ebd0, NativeFunction1_a2ebd0: GUESS(low) STANDIN; views of BSScript::NativeFunction0 and BSScript::NativeFunction1 with their constructors; declared again because the merged NativeFunction0_a135b0 has no parameter table and the merged NativeFunction1_a0b5e0 lacks the interface base the script machine takes
// NativeType_a2ebd0, NativeType_a2ebd0::Find, NativeType_a2ebd0::Source, GetSource_a2ebd0, kIsStatic_a2ebd0: GUESS(low) STANDIN; how a native type is described to the scripts, and whether a base type stands for a script function without an object
// Functiona2f100, Functiona2f120, VM: GUESS(low)
// RegisterIngredientNatives, Data_19a1e58, Data_19a1e68, Data_19a1e78, Stub, stub, Base, R, A0, name, objectName, stateName, returnType, descTable, isStatic, unk41, isLatent, unk43, docString, type, unk0C, Entry, Found, a_found, T, a_index, a_rhs, a_arg0, context, a_name, a_className, a_isStatic, a_paramCount, a_stub, a_vm, a_stackId, a_self, a_size: GUESS(low)
// AutoMemContext, BSFixedString, BSTSmartPointer, MemoryManager, BSScript::IFunction, BSScript::IVirtualMachine, BSScript::TypeInfo, kNativeRegistrationContext, ScriptRegistryContext, kIsHostileName_1999858: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"
#include "bsscript/NativeFunctionBase.h"
#include "bsscript/NativeFunctionBase_14aa340.h"
#include "bsscript/SkyrimVM_9d8e40.h"
#include "unmapped/support/FreeFunction_a135b0.h"

class IngredientItem;
class VM;

namespace BSScript
{
    struct StaticFunctionTag;
}

// A script type with a copy constructor of its own that is assigned by value. The merged views of TypeInfo
// leave these members out or take the other type by reference.
class TypeInfo_a2ebd0 : public BSScript::TypeInfo
{
public:
    using BSScript::TypeInfo::TypeInfo;

    // Copies another script type.
    TypeInfo_a2ebd0(const TypeInfo_a2ebd0& a_rhs) :
        BSScript::TypeInfo(a_rhs)
    {}

    // Takes over another script type.
    TypeInfo_a2ebd0& operator=(TypeInfo_a2ebd0 a_rhs)
    {
        raw = a_rhs.raw;
        return *this;
    }

    // Takes over what the merged search for a script class gave: the class, or the code of a plain object when there is none.
    template <class Found>
    TypeInfo_a2ebd0& operator=(const Found& a_found)
    {
        raw = reinterpret_cast<std::uint64_t>(a_found.ref);
        return *this;
    }
};
static_assert(sizeof(TypeInfo_a2ebd0) == 0x8, "a type is one word");

// A described parameter: its name and its script type.
struct Parameter_a2ebd0
{
    BSFixedString   name;  // 00
    TypeInfo_a2ebd0 type;  // 08
};
static_assert(offsetof(Parameter_a2ebd0, type) == 0x8, "the type follows the name");

struct ParameterTable_a2ebd0
{
    // The parameter at a position.
    Parameter_a2ebd0& Entry(std::uint32_t a_index) { return entries[a_index]; }

    Parameter_a2ebd0* entries;       // 00
    std::uint16_t     paramCount;    // 08
    std::uint16_t     totalEntries;  // 0A
    std::uint32_t     unk0C;         // 0C
};
static_assert(sizeof(ParameterTable_a2ebd0) == 0x10, "the parameter table is two words");

// What every native function carries: its names, its return type and its parameters. The merged views lack
// either the interface base the script machine takes or the parameter table.
class NativeFunctionBase_a2ebd0 : public BSScript::IFunction
{
public:
    // Names the function and makes room for a_paramCount parameters.
    NativeFunctionBase_a2ebd0(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount);  // callee at 0x14aa0f0
    ~NativeFunctionBase_a2ebd0() override;

    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFixedString         name;        // 10
    BSFixedString         objectName;  // 18
    BSFixedString         stateName;   // 20
    TypeInfo_a2ebd0       returnType;  // 28
    ParameterTable_a2ebd0 descTable;   // 30
    bool                  isStatic;    // 40
    std::uint8_t          unk41;       // 41
    bool                  isLatent;    // 42
    std::uint8_t          unk43[0x5];  // 43
    BSFixedString         docString;   // 48
};
static_assert(offsetof(NativeFunctionBase_a2ebd0, returnType) == 0x28, "the return type follows the three names");
static_assert(offsetof(NativeFunctionBase_a2ebd0, descTable) == 0x30, "the parameters follow the return type");
static_assert(offsetof(NativeFunctionBase_a2ebd0, isLatent) == 0x42, "the latent mark is the third flag");
static_assert(sizeof(NativeFunctionBase_a2ebd0) == 0x50, "the native callback follows the base");

// The script type of a native type. A plain type has a fixed code; a form pointer stands for the script class
// of that form, which the script machine knows.
template <class T>
struct NativeType_a2ebd0;

template <>
struct NativeType_a2ebd0<void>
{
    using Source = BSScript::IVirtualMachine;

    // No value.
    static TypeInfo_a2ebd0 Find(Source*) { return TypeInfo_a2ebd0(BSScript::TypeInfo::kNone); }
};

template <>
struct NativeType_a2ebd0<bool>
{
    using Source = BSScript::IVirtualMachine;

    // A truth value.
    static TypeInfo_a2ebd0 Find(Source*) { return TypeInfo_a2ebd0(BSScript::TypeInfo::kBool); }
};

template <>
struct NativeType_a2ebd0<std::uint32_t>
{
    using Source = BSScript::IVirtualMachine;

    // A whole number.
    static TypeInfo_a2ebd0 Find(Source*) { return TypeInfo_a2ebd0(BSScript::TypeInfo::kInt); }
};

// The script machine as the search for the script type of T takes it. The merged searches type it with placeholders.
template <class T>
inline typename NativeType_a2ebd0<T>::Source* GetSource_a2ebd0(const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    return reinterpret_cast<typename NativeType_a2ebd0<T>::Source*>(a_vm.ptr);
}

// Whether the base type of a native function only marks it as one that is called without an object.
template <class Base>
constexpr bool kIsStatic_a2ebd0 = std::is_same<Base, BSScript::StaticFunctionTag>::value;

// A native function with no arguments that runs on a script object of type Base and returns R.
template <class Base, class R>
class NativeFunction0_a2ebd0 : public NativeFunctionBase_a2ebd0
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self);

    // Keeps the native callback and describes its return value to the scripts.
    NativeFunction0_a2ebd0(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a2ebd0(a_name, a_className, kIsStatic_a2ebd0<Base>, 0),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a2ebd0<R>::Find(GetSource_a2ebd0<R>(a_vm));
    }

    ~NativeFunction0_a2ebd0() override;

    Stub stub;  // 50
};

// A native function with one argument that runs on a script object of type Base and returns R.
template <class Base, class R, class A0>
class NativeFunction1_a2ebd0 : public NativeFunctionBase_a2ebd0
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0);

    // Keeps the native callback and describes its return value and its argument to the scripts.
    NativeFunction1_a2ebd0(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a2ebd0(a_name, a_className, kIsStatic_a2ebd0<Base>, 1),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a2ebd0<R>::Find(GetSource_a2ebd0<R>(a_vm));
        descTable.Entry(0).type = NativeType_a2ebd0<A0>::Find(GetSource_a2ebd0<A0>(a_vm));
    }

    ~NativeFunction1_a2ebd0() override;

    Stub stub;  // 50
};

// The callbacks of the third and fourth function; each hands the ingredient on to one engine function.
std::uint32_t Functiona2f120(VM* a_vm, std::uint32_t a_stackId, IngredientItem* a_self);
void          Functiona2f100(VM* a_vm, std::uint32_t a_stackId, IngredientItem* a_self);

extern const char Data_19a1e58[];  // the name scripts call the second function by
extern const char Data_19a1e68[];  // the name scripts call the third function by
extern const char Data_19a1e78[];  // the name scripts call the fourth function by

// Gives the script machine the four native functions of the ingredient script class.
void RegisterIngredientNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa2ebd0
