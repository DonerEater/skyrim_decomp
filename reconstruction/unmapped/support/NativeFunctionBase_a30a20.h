// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; the F4 sibling is cited only as a resemblance note and was not opened); FreeFunction_a135b0.h, NativeFunctionBase_a0b3b0.h, IVirtualMachine.h.
// Code origin: written from the pinned image listing; the constructors follow this project's bsscript/NativeFunctionBase_a0b3b0.h, the lookup of a script class follows bsscript/IVirtualMachine.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::NativeFunction0, BSScript::NativeFunction1, BSScript::NativeFunction2, BSScript::NativeFunction3, BSScript::NativeFunction4, BSScript::NativeFunction5, BSScript::NativeFunction6, BSScript::NativeFunction8, BSScript::NativeFunction9, BSScript::NativeFunction10, BSScript::NativeFunction11, BSScript::NativeLatentFunction0, BSScript::NativeLatentFunction1, BSScript::NativeLatentFunction2, BSScript::NativeLatentFunction3, BSScript::NativeLatentFunction4, BSScript::NativeLatentFunction5, BSScript::NativeLatentFunction9, BSScript::NativeLatentFunction10, BSScript::StaticFunctionTag: EXE_RTTI; the class names of the tables the registrations store
// ActiveEffect, Actor, BGSAssociationType, BGSBaseAlias, BGSEncounterZone, BGSImpactDataSet, BGSKeyword, BGSListForm, BGSLocation, BGSLocationRefType, BGSMessage, BGSOutfit, BGSPerk, BGSScene, BGSTextureSet, BGSVoiceType, EffectSetting, SpellItem, TESClass, TESFaction, TESForm, TESGlobal, TESIdleForm, TESImageSpaceModifier, TESKey, TESNPC, TESObjectARMO, TESObjectCELL, TESObjectREFR, TESObjectWEAP, TESPackage, TESQuest, TESRace, TESShout, TESTopic, TESWeather, TESWordOfPower, TESWorldSpace: EXE_RTTI; the template arguments of those classes
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140530000_3_o2.cpp:482 resembles ObjectTypeInfo::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ObjectTypeInfo, DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NativeFunctionBase_a30a20, ScriptType_a30a20, ScriptParameter_a30a20, ParameterTable_a30a20: STANDIN GUESS(low); views of BSScript::NF_util::NativeFunctionBase, TypeInfo and the parameter table; the merged header that has all of them cannot be included beside the declared script machine
// returnType, isLatent, ScriptTypeID, ScriptTypeOf, IsStatic, Get, Entry, name, objectName, stateName, parameters, entries, paramCount, totalEntries, type, value, refCount, unk04, unk08, isStatic, isCallableFromTasklets, userFlags, docString, callback, context, scriptClass, kNativeRegistrationContext: GUESS(low)
// AutoMemContext, ScriptRegistryContext, GetScriptObjectType2: from bsscript/SkyrimVM_9d8e40.h; IFunction: from bsscript/NativeFunctionBase_14aa340.h, labelled there
// The numbers given as ScriptTypeID<T>::value: OBSERVED; ScriptTypeOf passes them to GetScriptObjectType2 in the pinned image
// Adapted bodies: the constructors of the function classes follow those of reconstruction/bsscript/NativeFunctionBase_a0b3b0.h, and ScriptTypeOf<T>::Get for a form type follows the class lookup in reconstruction/bsscript/IVirtualMachine.h.
// What the lists of native script commands share: the function classes with their constructors and the script types of their arguments.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"
#include "bsscript/NativeFunctionBase.h"
#include "bsscript/NativeFunctionBase_14aa340.h"
#include "bsscript/SkyrimVM_9d8e40.h"

class ActiveEffect;
class Actor;
class BGSAssociationType;
class BGSBaseAlias;
class BGSEncounterZone;
class BGSImpactDataSet;
class BGSKeyword;
class BGSListForm;
class BGSLocation;
class BGSLocationRefType;
class BGSMessage;
class BGSOutfit;
class BGSPerk;
class BGSScene;
class BGSTextureSet;
class BGSVoiceType;
class EffectSetting;
class SpellItem;
class TESClass;
class TESFaction;
class TESForm;
class TESGlobal;
class TESIdleForm;
class TESImageSpaceModifier;
class TESKey;
class TESNPC;
class TESObjectARMO;
class TESObjectCELL;
class TESObjectREFR;
class TESObjectWEAP;
class TESPackage;
class TESQuest;
class TESRace;
class TESShout;
class TESTopic;
class TESWeather;
class TESWordOfPower;
class TESWorldSpace;

// The allocation context the registration of script functions runs in.
constexpr std::uint32_t kNativeRegistrationContext = 25;

namespace BSScript
{
    // Stands in for the script object in functions that are called on none.
    struct StaticFunctionTag;

    // The script class of a native type, shared by count.
    class ObjectTypeInfo
    {
    public:
        ~ObjectTypeInfo();  // callee at 0x1491e00

        // Gives back one reference and reports how many are left; interlocked: other threads share the class.
        std::uint32_t DecRef() { return _InterlockedDecrement(&refCount); }

        // volatile: changed by other threads with the interlocked decrement above
        volatile long refCount;     // 00
        std::uint32_t unk04;        // 04
        std::uint8_t  unk08[0x30];  // 08
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");

    // A script type that is copied as a whole. The merged TypeInfo does not declare its assignment.
    class ScriptType_a30a20 : public TypeInfo
    {
    public:
        using TypeInfo::TypeInfo;

        // Copies the whole word of another type: the class pointer or the raw type.
        ScriptType_a30a20& operator=(ScriptType_a30a20 a_other)
        {
            raw = a_other.raw;
            return *this;
        }
    };
    static_assert(sizeof(ScriptType_a30a20) == 0x8, "a type is one word");

    // The number the script machine knows the class of a native type by.
    template <class T>
    struct ScriptTypeID;

    template <>
    struct ScriptTypeID<Actor*>
    {
        static constexpr std::uint32_t value = 0x3E;
    };

    template <>
    struct ScriptTypeID<BGSAssociationType*>
    {
        static constexpr std::uint32_t value = 0x7B;
    };

    template <>
    struct ScriptTypeID<BGSBaseAlias*>
    {
        static constexpr std::uint32_t value = 0x8B;
    };

    template <>
    struct ScriptTypeID<BGSEncounterZone*>
    {
        static constexpr std::uint32_t value = 0x67;
    };

    template <>
    struct ScriptTypeID<BGSImpactDataSet*>
    {
        static constexpr std::uint32_t value = 0x65;
    };

    template <>
    struct ScriptTypeID<BGSKeyword*>
    {
        static constexpr std::uint32_t value = 0x04;
    };

    template <>
    struct ScriptTypeID<BGSListForm*>
    {
        static constexpr std::uint32_t value = 0x5B;
    };

    template <>
    struct ScriptTypeID<BGSLocation*>
    {
        static constexpr std::uint32_t value = 0x68;
    };

    template <>
    struct ScriptTypeID<BGSLocationRefType*>
    {
        static constexpr std::uint32_t value = 0x05;
    };

    template <>
    struct ScriptTypeID<BGSOutfit*>
    {
        static constexpr std::uint32_t value = 0x7C;
    };

    template <>
    struct ScriptTypeID<BGSPerk*>
    {
        static constexpr std::uint32_t value = 0x5C;
    };

    template <>
    struct ScriptTypeID<BGSScene*>
    {
        static constexpr std::uint32_t value = 0x7A;
    };

    template <>
    struct ScriptTypeID<BGSTextureSet*>
    {
        static constexpr std::uint32_t value = 0x07;
    };

    template <>
    struct ScriptTypeID<BGSVoiceType*>
    {
        static constexpr std::uint32_t value = 0x62;
    };

    template <>
    struct ScriptTypeID<EffectSetting*>
    {
        static constexpr std::uint32_t value = 0x12;
    };

    template <>
    struct ScriptTypeID<SpellItem*>
    {
        static constexpr std::uint32_t value = 0x16;
    };

    template <>
    struct ScriptTypeID<TESClass*>
    {
        static constexpr std::uint32_t value = 0x0A;
    };

    template <>
    struct ScriptTypeID<TESFaction*>
    {
        static constexpr std::uint32_t value = 0x0B;
    };

    template <>
    struct ScriptTypeID<TESForm*>
    {
        static constexpr std::uint32_t value = 0x00;
    };

    template <>
    struct ScriptTypeID<TESGlobal*>
    {
        static constexpr std::uint32_t value = 0x09;
    };

    template <>
    struct ScriptTypeID<TESIdleForm*>
    {
        static constexpr std::uint32_t value = 0x4E;
    };

    template <>
    struct ScriptTypeID<TESImageSpaceModifier*>
    {
        static constexpr std::uint32_t value = 0x5A;
    };

    template <>
    struct ScriptTypeID<TESKey*>
    {
        static constexpr std::uint32_t value = 0x2D;
    };

    template <>
    struct ScriptTypeID<TESNPC*>
    {
        static constexpr std::uint32_t value = 0x2B;
    };

    template <>
    struct ScriptTypeID<TESObjectARMO*>
    {
        static constexpr std::uint32_t value = 0x1A;
    };

    template <>
    struct ScriptTypeID<TESObjectCELL*>
    {
        static constexpr std::uint32_t value = 0x3C;
    };

    template <>
    struct ScriptTypeID<TESObjectREFR*>
    {
        static constexpr std::uint32_t value = 0x3D;
    };

    template <>
    struct ScriptTypeID<TESObjectWEAP*>
    {
        static constexpr std::uint32_t value = 0x29;
    };

    template <>
    struct ScriptTypeID<TESPackage*>
    {
        static constexpr std::uint32_t value = 0x4F;
    };

    template <>
    struct ScriptTypeID<TESQuest*>
    {
        static constexpr std::uint32_t value = 0x4D;
    };

    template <>
    struct ScriptTypeID<TESRace*>
    {
        static constexpr std::uint32_t value = 0x0E;
    };

    template <>
    struct ScriptTypeID<TESShout*>
    {
        static constexpr std::uint32_t value = 0x77;
    };

    template <>
    struct ScriptTypeID<TESTopic*>
    {
        static constexpr std::uint32_t value = 0x4B;
    };

    template <>
    struct ScriptTypeID<TESWeather*>
    {
        static constexpr std::uint32_t value = 0x36;
    };

    template <>
    struct ScriptTypeID<TESWordOfPower*>
    {
        static constexpr std::uint32_t value = 0x76;
    };

    template <>
    struct ScriptTypeID<TESWorldSpace*>
    {
        static constexpr std::uint32_t value = 0x47;
    };

    // The script type of a native type: for a pointer to a form the script class of that form, or a plain object
    // when the machine knows none.
    template <class T>
    struct ScriptTypeOf
    {
        // Asks a_vm for the script class of the form type T.
        static ScriptType_a30a20 Get(IVirtualMachine* a_vm)
        {
            BSTSmartPointer<ObjectTypeInfo> scriptClass = { nullptr };
            return a_vm->GetScriptObjectType2(ScriptTypeID<T>::value, scriptClass) ? ScriptType_a30a20(scriptClass.ptr) : ScriptType_a30a20(TypeInfo::kObject);
        }
    };

    // The plain types need no help from the machine: their Get gives the script type at once.
    template <>
    struct ScriptTypeOf<void>
    {
        static TypeInfo::RawType Get(IVirtualMachine*) { return TypeInfo::kNone; }
    };

    template <>
    struct ScriptTypeOf<const BSFixedString&>
    {
        static TypeInfo::RawType Get(IVirtualMachine*) { return TypeInfo::kString; }
    };

    template <>
    struct ScriptTypeOf<std::int32_t>
    {
        static TypeInfo::RawType Get(IVirtualMachine*) { return TypeInfo::kInt; }
    };

    template <>
    struct ScriptTypeOf<std::uint32_t>
    {
        static TypeInfo::RawType Get(IVirtualMachine*) { return TypeInfo::kInt; }
    };

    template <>
    struct ScriptTypeOf<float>
    {
        static TypeInfo::RawType Get(IVirtualMachine*) { return TypeInfo::kFloat; }
    };

    template <>
    struct ScriptTypeOf<bool>
    {
        static TypeInfo::RawType Get(IVirtualMachine*) { return TypeInfo::kBool; }
    };

    // Functions that belong to a script rather than to an object are bound with StaticFunctionTag.
    template <class Base>
    struct IsStatic
    {
        static constexpr bool value = false;
    };

    template <>
    struct IsStatic<StaticFunctionTag>
    {
        static constexpr bool value = true;
    };

    // A described parameter: its name and its script type.
    struct ScriptParameter_a30a20
    {
        const char*       name;  // 00
        ScriptType_a30a20 type;  // 08
    };

    // The described parameters of a function and how many there are.
    struct ParameterTable_a30a20
    {
        // The parameter at a_index.
        ScriptParameter_a30a20& Entry(std::uint32_t a_index) { return entries[a_index]; }

        ScriptParameter_a30a20* entries;       // 00
        std::uint16_t           paramCount;    // 08
        std::uint16_t           totalEntries;  // 0A
    };
    static_assert(sizeof(ParameterTable_a30a20) == 0x10, "the parameter table is two words");

    // What every native function carries: its names, its result, its parameters and its flags.
    class NativeFunctionBase_a30a20 : public IFunction
    {
    public:
        // Takes the memory for a function object from the game's memory manager.
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        // Names the function and makes room for a_paramCount parameters.
        NativeFunctionBase_a30a20(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount);  // callee at 0x14aa0f0
        // This destructor and those of the function classes below are declared only; they are not reconstructed here.
        ~NativeFunctionBase_a30a20() override;

        const char*           name;                    // 10
        const char*           objectName;              // 18
        const char*           stateName;               // 20
        ScriptType_a30a20     returnType;              // 28
        ParameterTable_a30a20 parameters;              // 30
        bool                  isStatic;                // 40
        bool                  isCallableFromTasklets;  // 41
        bool                  isLatent;                // 42
        std::uint32_t         userFlags;               // 44
        const char*           docString;               // 48
    };
    static_assert(offsetof(NativeFunctionBase_a30a20, returnType) == 0x28, "the result follows the three names");
    static_assert(offsetof(NativeFunctionBase_a30a20, isLatent) == 0x42, "the flags follow the parameters");
    static_assert(sizeof(NativeFunctionBase_a30a20) == 0x50, "the callback follows the base");

    // A native function with no parameters.
    template <class Base, class R>
    class NativeFunction0 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result.
        NativeFunction0(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 0),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
        }

        ~NativeFunction0() override;

        void* callback;  // 50
    };

    // A latent function with no parameters: the callback says whether the work was started, the script gets R later.
    template <class Base, class R>
    class NativeLatentFunction0 : public NativeFunction0<Base, bool>
    {
    public:
        // Builds the plain function, then puts in the result the script waits for.
        NativeLatentFunction0(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction0<Base, bool>(a_name, a_className, a_callback, a_vm)
        {
            this->returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            this->isLatent = true;
        }

        ~NativeLatentFunction0() override;
    };

    // A native function with one parameter.
    template <class Base, class R, class A0>
    class NativeFunction1 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result and that of the parameter.
        NativeFunction1(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 1),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            parameters.Entry(0).type = ScriptTypeOf<A0>::Get(a_vm.ptr);
        }

        ~NativeFunction1() override;

        void* callback;  // 50
    };

    // A latent function with one parameter: the callback says whether the work was started, the script gets R later.
    template <class Base, class R, class A0>
    class NativeLatentFunction1 : public NativeFunction1<Base, bool, A0>
    {
    public:
        // Builds the plain function, then puts in the result the script waits for.
        NativeLatentFunction1(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction1<Base, bool, A0>(a_name, a_className, a_callback, a_vm)
        {
            this->returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            this->isLatent = true;
        }

        ~NativeLatentFunction1() override;
    };

    // A native function with two parameters.
    template <class Base, class R, class A0, class A1>
    class NativeFunction2 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result and those of the parameters.
        NativeFunction2(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 2),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            parameters.Entry(0).type = ScriptTypeOf<A0>::Get(a_vm.ptr);
            parameters.Entry(1).type = ScriptTypeOf<A1>::Get(a_vm.ptr);
        }

        ~NativeFunction2() override;

        void* callback;  // 50
    };

    // A latent function with two parameters: the callback says whether the work was started, the script gets R later.
    template <class Base, class R, class A0, class A1>
    class NativeLatentFunction2 : public NativeFunction2<Base, bool, A0, A1>
    {
    public:
        // Builds the plain function, then puts in the result the script waits for.
        NativeLatentFunction2(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction2<Base, bool, A0, A1>(a_name, a_className, a_callback, a_vm)
        {
            this->returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            this->isLatent = true;
        }

        ~NativeLatentFunction2() override;
    };

    // A native function with three parameters.
    template <class Base, class R, class A0, class A1, class A2>
    class NativeFunction3 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result and those of the parameters.
        NativeFunction3(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 3),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            parameters.Entry(0).type = ScriptTypeOf<A0>::Get(a_vm.ptr);
            parameters.Entry(1).type = ScriptTypeOf<A1>::Get(a_vm.ptr);
            parameters.Entry(2).type = ScriptTypeOf<A2>::Get(a_vm.ptr);
        }

        ~NativeFunction3() override;

        void* callback;  // 50
    };

    // A latent function with three parameters: the callback says whether the work was started, the script gets R later.
    template <class Base, class R, class A0, class A1, class A2>
    class NativeLatentFunction3 : public NativeFunction3<Base, bool, A0, A1, A2>
    {
    public:
        // Builds the plain function, then puts in the result the script waits for.
        NativeLatentFunction3(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction3<Base, bool, A0, A1, A2>(a_name, a_className, a_callback, a_vm)
        {
            this->returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            this->isLatent = true;
        }

        ~NativeLatentFunction3() override;
    };

    // A native function with four parameters.
    template <class Base, class R, class A0, class A1, class A2, class A3>
    class NativeFunction4 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result and those of the parameters.
        NativeFunction4(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 4),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            parameters.Entry(0).type = ScriptTypeOf<A0>::Get(a_vm.ptr);
            parameters.Entry(1).type = ScriptTypeOf<A1>::Get(a_vm.ptr);
            parameters.Entry(2).type = ScriptTypeOf<A2>::Get(a_vm.ptr);
            parameters.Entry(3).type = ScriptTypeOf<A3>::Get(a_vm.ptr);
        }

        ~NativeFunction4() override;

        void* callback;  // 50
    };

    // A latent function with four parameters: the callback says whether the work was started, the script gets R later.
    template <class Base, class R, class A0, class A1, class A2, class A3>
    class NativeLatentFunction4 : public NativeFunction4<Base, bool, A0, A1, A2, A3>
    {
    public:
        // Builds the plain function, then puts in the result the script waits for.
        NativeLatentFunction4(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction4<Base, bool, A0, A1, A2, A3>(a_name, a_className, a_callback, a_vm)
        {
            this->returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            this->isLatent = true;
        }

        ~NativeLatentFunction4() override;
    };

    // A native function with five parameters.
    template <class Base, class R, class A0, class A1, class A2, class A3, class A4>
    class NativeFunction5 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result and those of the parameters.
        NativeFunction5(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 5),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            parameters.Entry(0).type = ScriptTypeOf<A0>::Get(a_vm.ptr);
            parameters.Entry(1).type = ScriptTypeOf<A1>::Get(a_vm.ptr);
            parameters.Entry(2).type = ScriptTypeOf<A2>::Get(a_vm.ptr);
            parameters.Entry(3).type = ScriptTypeOf<A3>::Get(a_vm.ptr);
            parameters.Entry(4).type = ScriptTypeOf<A4>::Get(a_vm.ptr);
        }

        ~NativeFunction5() override;

        void* callback;  // 50
    };

    // A latent function with five parameters: the callback says whether the work was started, the script gets R later.
    template <class Base, class R, class A0, class A1, class A2, class A3, class A4>
    class NativeLatentFunction5 : public NativeFunction5<Base, bool, A0, A1, A2, A3, A4>
    {
    public:
        // Builds the plain function, then puts in the result the script waits for.
        NativeLatentFunction5(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction5<Base, bool, A0, A1, A2, A3, A4>(a_name, a_className, a_callback, a_vm)
        {
            this->returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            this->isLatent = true;
        }

        ~NativeLatentFunction5() override;
    };

    // A native function with six parameters.
    template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5>
    class NativeFunction6 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result and those of the parameters.
        NativeFunction6(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 6),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            parameters.Entry(0).type = ScriptTypeOf<A0>::Get(a_vm.ptr);
            parameters.Entry(1).type = ScriptTypeOf<A1>::Get(a_vm.ptr);
            parameters.Entry(2).type = ScriptTypeOf<A2>::Get(a_vm.ptr);
            parameters.Entry(3).type = ScriptTypeOf<A3>::Get(a_vm.ptr);
            parameters.Entry(4).type = ScriptTypeOf<A4>::Get(a_vm.ptr);
            parameters.Entry(5).type = ScriptTypeOf<A5>::Get(a_vm.ptr);
        }

        ~NativeFunction6() override;

        void* callback;  // 50
    };

    // A native function with eight parameters.
    template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7>
    class NativeFunction8 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result and those of the parameters.
        NativeFunction8(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 8),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            parameters.Entry(0).type = ScriptTypeOf<A0>::Get(a_vm.ptr);
            parameters.Entry(1).type = ScriptTypeOf<A1>::Get(a_vm.ptr);
            parameters.Entry(2).type = ScriptTypeOf<A2>::Get(a_vm.ptr);
            parameters.Entry(3).type = ScriptTypeOf<A3>::Get(a_vm.ptr);
            parameters.Entry(4).type = ScriptTypeOf<A4>::Get(a_vm.ptr);
            parameters.Entry(5).type = ScriptTypeOf<A5>::Get(a_vm.ptr);
            parameters.Entry(6).type = ScriptTypeOf<A6>::Get(a_vm.ptr);
            parameters.Entry(7).type = ScriptTypeOf<A7>::Get(a_vm.ptr);
        }

        ~NativeFunction8() override;

        void* callback;  // 50
    };

    // A native function with nine parameters.
    template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8>
    class NativeFunction9 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result and those of the parameters.
        NativeFunction9(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 9),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            parameters.Entry(0).type = ScriptTypeOf<A0>::Get(a_vm.ptr);
            parameters.Entry(1).type = ScriptTypeOf<A1>::Get(a_vm.ptr);
            parameters.Entry(2).type = ScriptTypeOf<A2>::Get(a_vm.ptr);
            parameters.Entry(3).type = ScriptTypeOf<A3>::Get(a_vm.ptr);
            parameters.Entry(4).type = ScriptTypeOf<A4>::Get(a_vm.ptr);
            parameters.Entry(5).type = ScriptTypeOf<A5>::Get(a_vm.ptr);
            parameters.Entry(6).type = ScriptTypeOf<A6>::Get(a_vm.ptr);
            parameters.Entry(7).type = ScriptTypeOf<A7>::Get(a_vm.ptr);
            parameters.Entry(8).type = ScriptTypeOf<A8>::Get(a_vm.ptr);
        }

        ~NativeFunction9() override;

        void* callback;  // 50
    };

    // A latent function with nine parameters: the callback says whether the work was started, the script gets R later.
    template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8>
    class NativeLatentFunction9 : public NativeFunction9<Base, bool, A0, A1, A2, A3, A4, A5, A6, A7, A8>
    {
    public:
        // Builds the plain function, then puts in the result the script waits for.
        NativeLatentFunction9(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction9<Base, bool, A0, A1, A2, A3, A4, A5, A6, A7, A8>(a_name, a_className, a_callback, a_vm)
        {
            this->returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            this->isLatent = true;
        }

        ~NativeLatentFunction9() override;
    };

    // A native function with ten parameters.
    template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9>
    class NativeFunction10 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result and those of the parameters.
        NativeFunction10(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 10),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            parameters.Entry(0).type = ScriptTypeOf<A0>::Get(a_vm.ptr);
            parameters.Entry(1).type = ScriptTypeOf<A1>::Get(a_vm.ptr);
            parameters.Entry(2).type = ScriptTypeOf<A2>::Get(a_vm.ptr);
            parameters.Entry(3).type = ScriptTypeOf<A3>::Get(a_vm.ptr);
            parameters.Entry(4).type = ScriptTypeOf<A4>::Get(a_vm.ptr);
            parameters.Entry(5).type = ScriptTypeOf<A5>::Get(a_vm.ptr);
            parameters.Entry(6).type = ScriptTypeOf<A6>::Get(a_vm.ptr);
            parameters.Entry(7).type = ScriptTypeOf<A7>::Get(a_vm.ptr);
            parameters.Entry(8).type = ScriptTypeOf<A8>::Get(a_vm.ptr);
            parameters.Entry(9).type = ScriptTypeOf<A9>::Get(a_vm.ptr);
        }

        ~NativeFunction10() override;

        void* callback;  // 50
    };

    // A latent function with ten parameters: the callback says whether the work was started, the script gets R later.
    template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9>
    class NativeLatentFunction10 : public NativeFunction10<Base, bool, A0, A1, A2, A3, A4, A5, A6, A7, A8, A9>
    {
    public:
        // Builds the plain function, then puts in the result the script waits for.
        NativeLatentFunction10(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction10<Base, bool, A0, A1, A2, A3, A4, A5, A6, A7, A8, A9>(a_name, a_className, a_callback, a_vm)
        {
            this->returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            this->isLatent = true;
        }

        ~NativeLatentFunction10() override;
    };

    // A native function with eleven parameters.
    template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9, class A10>
    class NativeFunction11 : public NativeFunctionBase_a30a20
    {
    public:
        // Records the callback, the script type of the result and those of the parameters.
        NativeFunction11(const char* a_name, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase_a30a20(a_name, a_className, IsStatic<Base>::value, 11),
            callback(a_callback)
        {
            AutoMemContext context(ScriptRegistryContext);
            returnType = ScriptTypeOf<R>::Get(a_vm.ptr);
            parameters.Entry(0).type = ScriptTypeOf<A0>::Get(a_vm.ptr);
            parameters.Entry(1).type = ScriptTypeOf<A1>::Get(a_vm.ptr);
            parameters.Entry(2).type = ScriptTypeOf<A2>::Get(a_vm.ptr);
            parameters.Entry(3).type = ScriptTypeOf<A3>::Get(a_vm.ptr);
            parameters.Entry(4).type = ScriptTypeOf<A4>::Get(a_vm.ptr);
            parameters.Entry(5).type = ScriptTypeOf<A5>::Get(a_vm.ptr);
            parameters.Entry(6).type = ScriptTypeOf<A6>::Get(a_vm.ptr);
            parameters.Entry(7).type = ScriptTypeOf<A7>::Get(a_vm.ptr);
            parameters.Entry(8).type = ScriptTypeOf<A8>::Get(a_vm.ptr);
            parameters.Entry(9).type = ScriptTypeOf<A9>::Get(a_vm.ptr);
            parameters.Entry(10).type = ScriptTypeOf<A10>::Get(a_vm.ptr);
        }

        ~NativeFunction11() override;

        void* callback;  // 50
    };
}
