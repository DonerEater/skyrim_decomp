// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: the constructor this unit compares is adapted from the Fallout 4 decompilation, with types, constants and calls from the pinned image listing; the class layout follows the merged bsscript/NativeMethod_a0b670.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141422950.cpp:125
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, BSFixedString, BGSImpactDataSet, BGSListForm, BGSLocation, TESAmmo, TESForm, TESObjectREFR, TESObjectWEAP, BSScript::StaticFunctionTag, BSScript::ObjectTypeInfo: EXE_RTTI; the template arguments of the classes, declared only
// BSScript::NativeFunction: GUESS(low) STANDIN; the classes are BSScript::NativeFunction0 to NativeFunction10, and CommonLibSSE-NG has a NativeFunction with other template arguments
// BSScript::NativeFunctionBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its BSScript::NF_util::NativeFunctionBase
// BSScript::ScriptMachine, BSScript::ScriptMachine::GetScriptObjectType, BSScript::ScriptMachine::refCount, SlotNN, BSScript::ObjectTypePtr, BSScript::ObjectTypePtr::ptr: GUESS(low)
// BSScript::ValueType, BSScript::ValueType::Tag, BSScript::ValueType::raw, BSScript::ValueType::tag, BSScript::ValueType::object, BSScript::Parameter, BSScript::Parameter::name, BSScript::Parameter::type: GUESS(low)
// kNone, kObject, kString, kInt, kFloat, kBool: GUESS(low); after the values of RawType in CommonLibSSE-NG
// BSScript::GetObjectType, BSScript::kScriptContext, SetReturnType, SetParameterType, SetReturnObject, SetParameterObject, HasCallback, Callback: GUESS(low)
// returnType, parameters, callback, refCount, unk04, unkNN, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../bscore/AutoMemContext.h"

class Actor;
class BGSImpactDataSet;
class BGSListForm;
class BGSLocation;
class BSFixedString;
class TESAmmo;
class TESForm;
class TESObjectREFR;
class TESObjectWEAP;

namespace BSScript
{
    struct StaticFunctionTag;

    // Describes one script class; counted.
    class ObjectTypeInfo
    {
    public:
        ~ObjectTypeInfo();  // compared callee: 0x1491e00

        long         refCount;     // 00
        std::uint8_t unk04[0x34];  // 04
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");

    // Holds one reference on a class description.
    class ObjectTypePtr
    {
    public:
        ObjectTypePtr() : ptr(nullptr) {}

        // Drops the reference and deletes the description when it was the last one.
        ~ObjectTypePtr()
        {
            ObjectTypeInfo* const old = ptr;
            // the count is shared across threads
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }

        ObjectTypeInfo* ptr;  // 00
    };

    class ScriptMachine
    {
    public:
        virtual ~ScriptMachine();  // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual void Slot04();  // 04
        virtual void Slot05();  // 05
        virtual void Slot06();  // 06
        virtual void Slot07();  // 07
        virtual void Slot08();  // 08
        virtual void Slot09();  // 09
        virtual bool GetScriptObjectType(std::uint32_t a_typeID, ObjectTypePtr& a_out);  // 0A
    };

    // The type of a script value: a tag, or the address of a class description.
    class ValueType
    {
    public:
        enum Tag : std::uint32_t
        {
            kNone = 0,
            kObject = 1,
            kString = 2,
            kInt = 3,
            kFloat = 4,
            kBool = 5
        };

        ValueType(Tag a_tag) : raw(0) { tag = a_tag; }

        // The type of a class; an unknown class is any object.
        explicit ValueType(ObjectTypeInfo* a_object) : raw(0)
        {
            if (a_object) {
                object = a_object;
            } else {
                tag = kObject;
            }
        }

        ValueType(const ValueType& a_other) : raw(a_other.raw) {}

        ValueType& operator=(const ValueType& a_other)
        {
            raw = a_other.raw;
            return *this;
        }

        union
        {
            std::uint64_t   raw;     // 00
            Tag             tag;     // 00
            ObjectTypeInfo* object;  // 00
        };
    };
    static_assert(sizeof(ValueType) == 0x08, "ValueType size");

    // The script type that stands for a game class. The machine is asked for the script class of the form type.
    template <class T>
    ValueType GetObjectType(ScriptMachine* a_machine);

    struct Parameter
    {
        const char* name;  // 00
        ValueType   type;  // 08
    };
    static_assert(sizeof(Parameter) == 0x10, "Parameter size");

    // Allocations of script functions are booked under this context.
    constexpr std::uint32_t kScriptContext = 0x14;

    class NativeFunctionBase
    {
    public:
        // compared callee: 0x14aa0f0
        NativeFunctionBase(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_parameterCount);
        virtual ~NativeFunctionBase();           // 00
        virtual bool HasCallback() const = 0;    // 01

        void SetReturnType(ValueType a_type) { returnType = a_type; }
        void SetParameterType(std::uint32_t a_index, ValueType a_type) { parameters[a_index].type = a_type; }

        // The same for a game class whose type has a function of its own.
        template <class T>
        void SetReturnObject(ScriptMachine* a_machine)
        {
            returnType = GetObjectType<T>(a_machine);
        }

        template <class T>
        void SetParameterObject(ScriptMachine* a_machine, std::uint32_t a_index)
        {
            Parameter* const parameter = &parameters[a_index];
            parameter->type = GetObjectType<T>(a_machine);
        }

        std::uint64_t unk08;       // 08
        std::uint64_t unk10;       // 10
        std::uint64_t unk18;       // 18
        std::uint64_t unk20;       // 20
        ValueType     returnType;  // 28
        Parameter*    parameters;  // 30
        std::uint64_t unk38;       // 38
        std::uint64_t unk40;       // 40
        std::uint64_t unk48;       // 48
    };
    static_assert(offsetof(NativeFunctionBase, returnType) == 0x28, "NativeFunctionBase::returnType offset");
    static_assert(offsetof(NativeFunctionBase, parameters) == 0x30, "NativeFunctionBase::parameters offset");
    static_assert(sizeof(NativeFunctionBase) == 0x50, "the callback follows the base");

    // A script function on a Base object, or a global one when Base is StaticFunctionTag.
    template <class Base, class Return, class... Arguments>
    class NativeFunction : public NativeFunctionBase
    {
    public:
        using Callback = Return (*)(ScriptMachine*, std::uint32_t, Base*, Arguments...);

        NativeFunction(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine);
        bool HasCallback() const override;  // 01

        Callback callback;  // 50
    };
}
