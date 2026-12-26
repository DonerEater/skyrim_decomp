// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: taken from skyrim/interface/GFxValue_9187f0.h of pull request 4713 at 492003c5b8 (same contributor, MIT), with the assignment of a text written through the copy assignment; that header was taken from skyrim/interface/GFxValue_918c30.h of pull request 4687 at bab1302e4c (same contributor, MIT), which took it from skyrim/interface/GFxValue_9a8880.h of pull request 4634 at 25741b858b (same contributor, MIT); names as labelled below
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: GFxValue::GFxValue (src/RE/G/GFxValue.cpp:485, :494 and :525, MIT), GFxValue::operator= (src/RE/G/GFxValue.cpp:575, MIT; the text assignment also resembles include/RE/G/GFxValue.h:318, MIT), GFxValue::SetMember, GFxValue::Invoke and GFxValue::ReleaseManagedValue (src/RE/G/GFxValue.cpp:824, :829 and :1008, MIT); all through SmithingMenu_9270f0.h of pull request 4603 at b1d25081d4 (same contributor, MIT); the copy assignment follows skyrim/interface/FreeFunction_991670.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ValueUnion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); not all members are declared
// GFxValue::GFxValue, GFxValue::~GFxValue, IsManagedValue, IsDisplayObject, ReleaseManagedValue, _objectInterface, _type, _value, number, boolean, string, obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kUndefined, kBoolean, kString, kDisplayObject, kTypeMask, a_val, a_obj, a_data, a_name, a_value, a_isDObj, a_result, a_args, a_numArgs, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectInterface::ObjectAddRef, ObjectInterface::ObjectRelease, ObjectInterface::SetMember, ObjectInterface::Invoke: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::Invoke, GFxValue::SetMember: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kManagedBitIndex, GFxValue::unk0C, a_characters, a_truth: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A script value. Declared again because the merged bsscaleform/GFxValue.h can hold neither a text nor a truth value
// and lacks the member calls of the object interface.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_val, void* a_obj);                                             // callee at 0xcf6830
        void ObjectRelease(GFxValue* a_val, void* a_obj);                                            // callee at 0xcf6890
        bool SetMember(void* a_data, const char* a_name, const GFxValue& a_value, bool a_isDObj);  // callee at 0xcf8350
        bool Invoke(void* a_data, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs, bool a_isDObj);  // callee at 0xcf6160
    };

    static constexpr std::uint32_t kUndefined = 0x00;
    static constexpr std::uint32_t kBoolean = 0x02;
    static constexpr std::uint32_t kString = 0x04;
    static constexpr std::uint32_t kDisplayObject = 0x08;
    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kManagedBitIndex = 6;

    // Starts as the undefined value.
    GFxValue() :
        _objectInterface(nullptr),
        _type(kUndefined)
    {}

    // Starts as a copy of the other value; a managed one gets one more reference.
    GFxValue(const GFxValue& a_rhs) :
        _objectInterface(nullptr),
        _type(a_rhs._type),
        _value(a_rhs._value)
    {
        if (a_rhs.IsManagedValue()) {
            _objectInterface = a_rhs._objectInterface;
            _objectInterface->ObjectAddRef(this, _value.obj);
        }
    }

    // Starts as a text; the characters stay with the caller.
    explicit GFxValue(const char* a_characters) :
        _objectInterface(nullptr),
        _type(kString)
    {
        _value.string = a_characters;
    }

    // Starts as a truth value.
    explicit GFxValue(bool a_truth) :
        _objectInterface(nullptr),
        _type(kBoolean)
    {
        _value.boolean = a_truth;
    }

    // Gives back the reference that a managed value holds.
    ~GFxValue() { ReleaseManagedValue(); }

    // Gives the old value back, then takes over the other one with a reference of its own.
    GFxValue& operator=(const GFxValue& a_rhs)
    {
        if (this != &a_rhs) {
            ReleaseManagedValue();
            _type = a_rhs._type;
            _value = a_rhs._value;
            if (IsManagedValue()) {
                _objectInterface = a_rhs._objectInterface;
                _objectInterface->ObjectAddRef(this, _value.obj);
            }
        }
        return *this;
    }

    // Becomes a text; the characters stay with the caller.
    GFxValue& operator=(const char* a_characters)
    {
        return *this = GFxValue(a_characters);
    }

    // Whether the value holds a reference that its object interface must get back.
    bool IsManagedValue() const { return ((_type >> kManagedBitIndex) & 1) != 0; }
    // Whether the value stands for an object on the stage.
    bool IsDisplayObject() const { return (_type & kTypeMask) == kDisplayObject; }

    // Sets a named member of the script object that this value refers to.
    bool SetMember(const char* a_name, const GFxValue& a_val)
    {
        return _objectInterface->SetMember(_value.obj, a_name, a_val, IsDisplayObject());
    }

    // Calls a function of the script object that this value refers to.
    bool Invoke(const char* a_name, GFxValue* a_result, const GFxValue* a_args, std::uint64_t a_numArgs) const
    {
        return _objectInterface->Invoke(_value.obj, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    // Gives back a held reference; a value without one is left alone.
    void ReleaseManagedValue()
    {
        if (IsManagedValue()) {
            _objectInterface->ObjectRelease(this, _value.obj);
            _objectInterface = nullptr;
        }
    }

    union ValueUnion
    {
        double      number;
        bool        boolean;
        const char* string;
        void*       obj;
    };

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(offsetof(GFxValue, _value) == 0x10, "GFxValue::_value offset");
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");
