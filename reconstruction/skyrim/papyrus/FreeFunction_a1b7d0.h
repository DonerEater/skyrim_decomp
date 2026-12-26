// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the community declarations the included headers name; the native function classes and the search for a script class follow skyrim/papyrus/FreeFunction_a2ebd0.h and FreeFunction_a3b180.h (pull request 4634 at 25741b858b, same contributor, MIT), which follow FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// Adapted bodies: the native function classes, their operator new, the TypeInfo_a1b7d0 members and FormType_a1b7d0::Find, after the units named above, which follow NativeFunction0_a135b0 in unmapped/support/FreeFunction_a135b0.h, bsscript/NativeFunction2_a0bf60.h and GetObjectTypeInfo in bsscript/IVirtualMachine.h; the copying operator= also after TypeInfo::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRefAlias, TESForm, TESObjectREFR, BSScript::StaticFunctionTag: EXE_RTTI; template arguments in the table names of registered functions
// papyrus::ReferenceAlias::AddInventoryEventFilter, papyrus::ReferenceAlias::RemoveAllInventoryEventFilters, papyrus::ReferenceAlias::RemoveInventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// papyrus::ReferenceAlias::ForceRefTo: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// papyrus, papyrus::ReferenceAlias: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the callbacks registered by these names are declared; declared again because the merged one in unmapped/support/ReferenceAlias_a1b4f0.h has only the first and comes with another definition of BSScript::IVirtualMachine; the merged units of the last two (Function_a1b6f0.h, Obja1b740.h) declare them as member functions, whose address cannot be registered
// NativeFunctionBase_a1b7d0, TypeInfo_a1b7d0, Parameter_a1b7d0, ParameterTable_a1b7d0: GUESS(low) STANDIN; views of the community classes NF_util::NativeFunctionBase, TypeInfo and VDescTable
// entries, paramCount, totalEntries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there members of VDescTable
// NativeFunction0_a1b7d0, NativeFunction1_a1b7d0: GUESS(low) STANDIN; views of BSScript::NativeFunction0 and BSScript::NativeFunction1 with their constructors; declared again because the merged NativeFunction0_a135b0 has no parameter table and the merged NativeFunction1_a0b5e0 lacks the interface base the script machine takes
// BSScript::ObjectTypeInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged one in bsscript/IVirtualMachine.h comes with other definitions of BSTSmartPointer and IVirtualMachine than the headers used here
// NativeType_a1b7d0, NativeType_a1b7d0::Find, NativeType_a1b7d0::Source, FormType_a1b7d0, FormType_a1b7d0::Find, FormType_a1b7d0::Source, GetSource_a1b7d0, kIsStatic_a1b7d0, kFormTypeId_a1b7d0, kTypeId: GUESS(low) STANDIN; how a native type is described to the scripts, and whether a base type stands for a script function without an object
// RegisterReferenceAliasNatives, Data_1993538, Data_199ab18, Data_199c398, Data_199c3a8, Data_1993698, Data_19936b8, VM, Stub, stub, Base, R, A0, name, objectName, stateName, returnType, descTable, isStatic, unk41, isLatent, unk43, docString, type, unk08, unk0C, Entry, Found, found, a_found, T, a_index, a_rhs, a_arg0, context, a_name, a_className, a_isStatic, a_paramCount, a_stub, a_vm, a_stackId, a_self, a_filter, a_subject, a_size: GUESS(low)
// AutoMemContext, BSFixedString, BSTSmartPointer, BSIntrusiveRefCounted, MemoryManager, BSScript::IFunction, BSScript::IVirtualMachine, BSScript::TypeInfo, VMTypeID, kNativeRegistrationContext, ScriptRegistryContext, Obj9fece0, Source9fece0: declared and labelled in the included headers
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
#include "unmapped/support/Obj9fece0.h"

class BGSRefAlias;
class TESForm;
class TESObjectREFR;
class VM;

namespace BSScript
{
    struct StaticFunctionTag;

    // A script class, shared by everything that refers to it.
    class ObjectTypeInfo : public BSIntrusiveRefCounted
    {
    public:
        ~ObjectTypeInfo();  // callee at 0x1491e00

        std::uint8_t unk08[0x30];  // 08
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "the size the release passes to the delete");
}

// A script type with a copy constructor of its own that is assigned by value. The merged views of TypeInfo
// leave these members out or take the other type by reference.
class TypeInfo_a1b7d0 : public BSScript::TypeInfo
{
public:
    using BSScript::TypeInfo::TypeInfo;

    // Copies another script type.
    TypeInfo_a1b7d0(const TypeInfo_a1b7d0& a_rhs) :
        BSScript::TypeInfo(a_rhs)
    {}

    // Takes over another script type.
    TypeInfo_a1b7d0& operator=(TypeInfo_a1b7d0 a_rhs)
    {
        raw = a_rhs.raw;
        return *this;
    }

    // Takes over what the merged search for a script class gave: the class, or the code of a plain object when there is none.
    template <class Found>
    TypeInfo_a1b7d0& operator=(const Found& a_found)
    {
        raw = reinterpret_cast<std::uint64_t>(a_found.ref);
        return *this;
    }
};
static_assert(sizeof(TypeInfo_a1b7d0) == 0x8, "a type is one word");

// A described parameter: its name and its script type.
struct Parameter_a1b7d0
{
    BSFixedString   name;  // 00
    TypeInfo_a1b7d0 type;  // 08
};
static_assert(offsetof(Parameter_a1b7d0, type) == 0x8, "the type follows the name");

struct ParameterTable_a1b7d0
{
    // The parameter at a position.
    Parameter_a1b7d0& Entry(std::uint32_t a_index) { return entries[a_index]; }

    Parameter_a1b7d0* entries;       // 00
    std::uint16_t     paramCount;    // 08
    std::uint16_t     totalEntries;  // 0A
    std::uint32_t     unk0C;         // 0C
};
static_assert(sizeof(ParameterTable_a1b7d0) == 0x10, "the parameter table is two words");

// What every native function carries: its names, its return type and its parameters. The merged views lack
// either the interface base the script machine takes or the parameter table.
class NativeFunctionBase_a1b7d0 : public BSScript::IFunction
{
public:
    // Names the function and makes room for a_paramCount parameters.
    NativeFunctionBase_a1b7d0(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount);  // callee at 0x14aa0f0
    ~NativeFunctionBase_a1b7d0() override;

    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFixedString         name;        // 10
    BSFixedString         objectName;  // 18
    BSFixedString         stateName;   // 20
    TypeInfo_a1b7d0       returnType;  // 28
    ParameterTable_a1b7d0 descTable;   // 30
    bool                  isStatic;    // 40
    std::uint8_t          unk41;       // 41
    bool                  isLatent;    // 42
    std::uint8_t          unk43[0x5];  // 43
    BSFixedString         docString;   // 48
};
static_assert(offsetof(NativeFunctionBase_a1b7d0, returnType) == 0x28, "the return type follows the three names");
static_assert(offsetof(NativeFunctionBase_a1b7d0, descTable) == 0x30, "the parameters follow the return type");
static_assert(offsetof(NativeFunctionBase_a1b7d0, isLatent) == 0x42, "the latent mark is the third flag");
static_assert(sizeof(NativeFunctionBase_a1b7d0) == 0x50, "the native callback follows the base");

// The script type of a native type. A plain type has a fixed code; a form pointer stands for the script class
// of that form, which the script machine knows.
template <class T>
struct NativeType_a1b7d0;

template <>
struct NativeType_a1b7d0<void>
{
    using Source = BSScript::IVirtualMachine;

    // No value.
    static TypeInfo_a1b7d0 Find(Source*) { return TypeInfo_a1b7d0(BSScript::TypeInfo::kNone); }
};

// The script type id that stands for any form.
constexpr VMTypeID kFormTypeId_a1b7d0 = 0;

// The script type of a form class: the script class the machine keeps under kTypeId, or a plain object type
// when it has none.
template <VMTypeID kTypeId>
struct FormType_a1b7d0
{
    using Source = BSScript::IVirtualMachine;

    // Asks the script machine for the script class.
    static TypeInfo_a1b7d0 Find(Source* a_vm)
    {
        BSTSmartPointer<BSScript::ObjectTypeInfo> found{};
        return a_vm->GetScriptObjectType2(kTypeId, found) ? TypeInfo_a1b7d0(found.ptr) : TypeInfo_a1b7d0(BSScript::TypeInfo::kObject);
    }
};

template <>
struct NativeType_a1b7d0<TESForm*> : FormType_a1b7d0<kFormTypeId_a1b7d0>
{
};

template <>
struct NativeType_a1b7d0<TESObjectREFR*> : Obj9fece0
{
    using Source = Source9fece0;
};

// The script machine as the search for the script type of T takes it. The merged searches type it with placeholders.
template <class T>
inline typename NativeType_a1b7d0<T>::Source* GetSource_a1b7d0(const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    return reinterpret_cast<typename NativeType_a1b7d0<T>::Source*>(a_vm.ptr);
}

// Whether the base type of a native function only marks it as one that is called without an object.
template <class Base>
constexpr bool kIsStatic_a1b7d0 = std::is_same<Base, BSScript::StaticFunctionTag>::value;

// A native function with no arguments that runs on a script object of type Base and returns R.
template <class Base, class R>
class NativeFunction0_a1b7d0 : public NativeFunctionBase_a1b7d0
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self);

    // Keeps the native callback and describes its return value to the scripts.
    NativeFunction0_a1b7d0(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a1b7d0(a_name, a_className, kIsStatic_a1b7d0<Base>, 0),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a1b7d0<R>::Find(GetSource_a1b7d0<R>(a_vm));
    }

    ~NativeFunction0_a1b7d0() override;

    Stub stub;  // 50
};

// A native function with one argument that runs on a script object of type Base and returns R.
template <class Base, class R, class A0>
class NativeFunction1_a1b7d0 : public NativeFunctionBase_a1b7d0
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0);

    // Keeps the native callback and describes its return value and its argument to the scripts.
    NativeFunction1_a1b7d0(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a1b7d0(a_name, a_className, kIsStatic_a1b7d0<Base>, 1),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a1b7d0<R>::Find(GetSource_a1b7d0<R>(a_vm));
        descTable.Entry(0).type = NativeType_a1b7d0<A0>::Find(GetSource_a1b7d0<A0>(a_vm));
    }

    ~NativeFunction1_a1b7d0() override;

    Stub stub;  // 50
};

namespace papyrus
{
    class ReferenceAlias
    {
    public:
        static void AddInventoryEventFilter(VM* a_vm, std::uint32_t a_stackId, BGSRefAlias* a_self, TESForm* a_filter);
        static void ForceRefTo(VM* a_vm, std::uint32_t a_stackId, BGSRefAlias* a_self, TESObjectREFR* a_subject);
        static void RemoveAllInventoryEventFilters(VM* a_vm, std::uint32_t a_stackId, BGSRefAlias* a_self);
        static void RemoveInventoryEventFilter(VM* a_vm, std::uint32_t a_stackId, BGSRefAlias* a_self, TESForm* a_filter);
    };
}

extern const char Data_1993538[];  // the name scripts call the first function by
extern const char Data_199ab18[];  // the name scripts call the second function by
extern const char Data_199c398[];  // the name scripts call the third function by
extern const char Data_199c3a8[];  // the name scripts call the fourth function by
extern const char Data_1993698[];  // the name scripts call the fifth function by
extern const char Data_19936b8[];  // the name scripts call the sixth function by

// Gives the script machine the six native functions of the reference alias script class.
void RegisterReferenceAliasNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa1b7d0
