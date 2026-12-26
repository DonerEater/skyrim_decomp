// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations of FreeFunction_a1b7d0.h; the native function classes follow skyrim/papyrus/FreeFunction_a3b180.h and FreeFunction_a3ba00.h (pull request 4634 at 25741b858b, same contributor, MIT), FreeFunction_a34130.h and FreeFunction_a31fb0.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// Adapted bodies: the constructors of the four native function classes, after NativeFunction2_a34130, NativeFunction3_a3ba00 and NativeLatentFunction2_a31fb0 in the units named above; NativeType_a1b7d0::Find for truth values, after FreeFunction_a2ebd0.h (pull request 4634 at 25741b858b, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpellItem, Actor: EXE_RTTI; the template arguments in the table names of the registered functions
// papyrus::SPELL::Cast, papyrus::SPELL::RemoteCast: CRASHLOGGER_PDB(59818@2026.10.24)
// papyrus, papyrus::SPELL: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged skyrim/papyrus/SPELL_a32e90.h defines BSTSmartPointer and SkyrimVM differently from the headers used here
// NativeFunction2_a33140, NativeFunction3_a33140: GUESS(low) STANDIN; views of BSScript::NativeFunction2 and BSScript::NativeFunction3 with their constructors; declared again because the merged NativeFunction2_a0bf60 lacks the interface base the script machine takes and the merged NativeFunction3 has no constructor
// NativeLatentFunction2_a33140, NativeLatentFunction3_a33140: GUESS(low) STANDIN; views of BSScript::NativeLatentFunction2 and BSScript::NativeLatentFunction3 with their constructors
// kActorTypeId_a33140, Functiona33f40: GUESS(low)
// NativeType_a1b7d0, NativeType_a1b7d0::Find, NativeType_a1b7d0::Source, FormType_a1b7d0, GetSource_a1b7d0, kIsStatic_a1b7d0, TypeInfo_a1b7d0, NativeFunctionBase_a1b7d0, NativeFunction0_a1b7d0, TESObjectREFR, VM: declared and labelled in FreeFunction_a1b7d0.h
// RegisterSpellNatives, Data_184cda4, Data_19a3718, Data_19a3728, Data_19a3730, Stub, stub, Base, R, A0, A1, A2, context, a_name, a_className, a_stub, a_vm, a_stackId, a_self, a_spell, a_source, a_blameActor, a_target, a_arg0, a_arg1, a_arg2: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a1b7d0.h"

class Actor;
class SpellItem;

// The script type id of actors.
constexpr VMTypeID kActorTypeId_a33140 = 0x3E;

template <>
struct NativeType_a1b7d0<bool>
{
    using Source = BSScript::IVirtualMachine;

    // A truth value.
    static TypeInfo_a1b7d0 Find(Source*) { return TypeInfo_a1b7d0(BSScript::TypeInfo::kBool); }
};

template <>
struct NativeType_a1b7d0<Actor*> : FormType_a1b7d0<kActorTypeId_a33140>
{
};

// A native function with two arguments that runs on a script object of type Base and returns R.
template <class Base, class R, class A0, class A1>
class NativeFunction2_a33140 : public NativeFunctionBase_a1b7d0
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0, A1 a_arg1);

    // Keeps the native callback and describes its return value and its arguments to the scripts.
    NativeFunction2_a33140(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a1b7d0(a_name, a_className, kIsStatic_a1b7d0<Base>, 2),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a1b7d0<R>::Find(GetSource_a1b7d0<R>(a_vm));
        descTable.Entry(0).type = NativeType_a1b7d0<A0>::Find(GetSource_a1b7d0<A0>(a_vm));
        descTable.Entry(1).type = NativeType_a1b7d0<A1>::Find(GetSource_a1b7d0<A1>(a_vm));
    }

    ~NativeFunction2_a33140() override;

    Stub stub;  // 50
};

// A native function with three arguments that runs on a script object of type Base and returns R.
template <class Base, class R, class A0, class A1, class A2>
class NativeFunction3_a33140 : public NativeFunctionBase_a1b7d0
{
public:
    using Stub = R (*)(VM* a_vm, std::uint32_t a_stackId, Base* a_self, A0 a_arg0, A1 a_arg1, A2 a_arg2);

    // Keeps the native callback and describes its return value and its arguments to the scripts.
    NativeFunction3_a33140(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a1b7d0(a_name, a_className, kIsStatic_a1b7d0<Base>, 3),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = NativeType_a1b7d0<R>::Find(GetSource_a1b7d0<R>(a_vm));
        descTable.Entry(0).type = NativeType_a1b7d0<A0>::Find(GetSource_a1b7d0<A0>(a_vm));
        descTable.Entry(1).type = NativeType_a1b7d0<A1>::Find(GetSource_a1b7d0<A1>(a_vm));
        descTable.Entry(2).type = NativeType_a1b7d0<A2>::Find(GetSource_a1b7d0<A2>(a_vm));
    }

    ~NativeFunction3_a33140() override;

    Stub stub;  // 50
};

// A native function with two arguments that answers the script later with an R; its callback only says whether the work was started.
template <class Base, class R, class A0, class A1>
class NativeLatentFunction2_a33140 : public NativeFunction2_a33140<Base, bool, A0, A1>
{
public:
    // Describes the callback as above, then puts in the type the script gets and marks the function as latent.
    NativeLatentFunction2_a33140(const char* a_name, const char* a_className, typename NativeFunction2_a33140<Base, bool, A0, A1>::Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunction2_a33140<Base, bool, A0, A1>(a_name, a_className, a_stub, a_vm)
    {
        this->returnType = NativeType_a1b7d0<R>::Find(GetSource_a1b7d0<R>(a_vm));
        this->isLatent = true;
    }

    ~NativeLatentFunction2_a33140() override;
};

// A native function with three arguments that answers the script later with an R; its callback only says whether the work was started.
template <class Base, class R, class A0, class A1, class A2>
class NativeLatentFunction3_a33140 : public NativeFunction3_a33140<Base, bool, A0, A1, A2>
{
public:
    // Describes the callback as above, then puts in the type the script gets and marks the function as latent.
    NativeLatentFunction3_a33140(const char* a_name, const char* a_className, typename NativeFunction3_a33140<Base, bool, A0, A1, A2>::Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunction3_a33140<Base, bool, A0, A1, A2>(a_name, a_className, a_stub, a_vm)
    {
        this->returnType = NativeType_a1b7d0<R>::Find(GetSource_a1b7d0<R>(a_vm));
        this->isLatent = true;
    }

    ~NativeLatentFunction3_a33140() override;
};

namespace papyrus
{
    class SPELL
    {
    public:
        static bool Cast(VM* a_vm, std::uint32_t a_stackId, SpellItem* a_spell, TESObjectREFR* a_source, TESObjectREFR* a_target);  // 0xa32e90
        static bool RemoteCast(VM* a_vm, std::uint32_t a_stackId, SpellItem* a_spell, TESObjectREFR* a_source, Actor* a_blameActor,
                               TESObjectREFR* a_target);  // 0xa32fd0
    };
}

// The callback of the fourth function.
void Functiona33f40(VM* a_vm, std::uint32_t a_stackId, SpellItem* a_self);

extern const char Data_184cda4[];  // the name scripts call the first function by
extern const char Data_19a3718[];  // the name scripts call the second function by
extern const char Data_19a3728[];  // the name scripts call the fourth function by
extern const char Data_19a3730[];  // the name scripts call the fifth function by

// Gives the script machine the five native functions of the spell script class.
void RegisterSpellNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa33140
