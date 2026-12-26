// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: taken from skyrim/interface/GFxValue_918c30.h of pull request 4687 at bab1302e4c (same contributor, MIT), which took it from skyrim/interface/GFxValue_9a8880.h of pull request 4634 at 25741b858b (same contributor, MIT); names as labelled below
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: GFxValue::GFxValue (src/RE/G/GFxValue.cpp:476, :485, :494 and :525, MIT), GFxValue::operator= (include/RE/G/GFxValue.h:318 and src/RE/G/GFxValue.cpp:569, MIT), GFxValue::SetMember, GFxValue::PushBack and GFxValue::ReleaseManagedValue (src/RE/G/GFxValue.cpp:824, :902 and :1008, MIT), GFxValue::IsString, GFxValue::IsObject, GFxValue::IsArray, GFxValue::GetMember and GFxValue::SetArraySize (src/RE/G/GFxValue.cpp:681, :692, :704, :818 and :884, MIT), GFxValue::GetString, GFxValue::Invoke, GFxValue::GetArraySize, GFxValue::GetElement and GFxValue::SetElement (src/RE/G/GFxValue.cpp:735, :829, :877, :889 and :895, MIT); all through SmithingMenu_9270f0.h of pull request 4603 at b1d25081d4 (same contributor, MIT); the copy assignment follows skyrim/interface/FreeFunction_991670.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ValueUnion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GFxValue::GFxValue, GFxValue::~GFxValue, IsManagedValue, IsDisplayObject, ReleaseManagedValue, _objectInterface, _type, _value, number, boolean, string, obj, T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kUndefined, kBoolean, kNumber, kString, kObject, kArray, kDisplayObject, kTypeMask, a_val, a_obj, a_data, a_name, a_value, a_isDObj, a_result, a_args, a_numArgs, a_size, a_idx, a_count, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectInterface::ObjectAddRef, ObjectInterface::ObjectRelease, ObjectInterface::GetMember, ObjectInterface::SetMember, ObjectInterface::Invoke, ObjectInterface::SetArraySize, ObjectInterface::GetElement, ObjectInterface::SetElement, ObjectInterface::PushBack, ObjectInterface::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectInterface::GetArraySize, GFxValue::GetArraySize, GFxValue::GetElement, GFxValue::SetElement, GFxValue::GetString, GFxValue::Invoke, GFxValue::GetMember, GFxValue::SetMember, GFxValue::SetArraySize, GFxValue::PushBack, IsString, IsArray, IsObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kManagedBitIndex, GFxValue::unk0C, a_characters, a_truth, a_number: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A script value. Declared again because the merged bsscaleform/GFxValue.h can hold neither a text nor a truth value
// and lacks the member and array calls of the object interface.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_val, void* a_obj);                                             // callee at 0xcf6830
        void ObjectRelease(GFxValue* a_val, void* a_obj);                                            // callee at 0xcf6890
        bool GetMember(void* a_data, const char* a_name, GFxValue* a_val, bool a_isDObj) const;     // callee at 0xcf5a40
        bool SetMember(void* a_data, const char* a_name, const GFxValue& a_value, bool a_isDObj);  // callee at 0xcf8350
        bool Invoke(void* a_data, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs, bool a_isDObj);  // callee at 0xcf6160
        std::uint32_t GetArraySize(void* a_data) const;                                             // callee at 0xcf54a0
        bool SetArraySize(void* a_data, std::uint32_t a_size);                                      // callee at 0xcf72b0
        bool GetElement(void* a_data, std::uint32_t a_idx, GFxValue* a_val) const;                  // callee at 0xcf5820
        bool SetElement(void* a_data, std::uint32_t a_idx, const GFxValue& a_val);                  // callee at 0xcf8100
        bool PushBack(void* a_data, const GFxValue& a_value);                                       // callee at 0xcf6ab0
        bool RemoveElements(void* a_data, std::uint32_t a_idx, std::int32_t a_count);               // callee at 0xcf6f40
    };

    static constexpr std::uint32_t kUndefined = 0x00;
    static constexpr std::uint32_t kBoolean = 0x02;
    static constexpr std::uint32_t kNumber = 0x03;
    static constexpr std::uint32_t kString = 0x04;
    static constexpr std::uint32_t kObject = 0x06;
    static constexpr std::uint32_t kArray = 0x07;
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

    // Starts as a number.
    explicit GFxValue(double a_number) :
        _objectInterface(nullptr),
        _type(kNumber)
    {
        _value.number = a_number;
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
        ReleaseManagedValue();
        _type = kString;
        _value.string = a_characters;
        return *this;
    }

    // Becomes a number.
    GFxValue& operator=(double a_number)
    {
        ReleaseManagedValue();
        _type = kNumber;
        _value.number = a_number;
        return *this;
    }

    // Becomes a truth value.
    GFxValue& operator=(bool a_truth)
    {
        ReleaseManagedValue();
        _type = kBoolean;
        _value.boolean = a_truth;
        return *this;
    }

    // Becomes a whole number, kept as a floating-point one.
    template <class T>
    GFxValue& operator=(T a_number)
    {
        return *this = static_cast<double>(a_number);
    }

    // Whether the value holds a reference that its object interface must get back.
    bool IsManagedValue() const { return ((_type >> kManagedBitIndex) & 1) != 0; }
    // Whether the value stands for an object on the stage.
    bool IsDisplayObject() const { return (_type & kTypeMask) == kDisplayObject; }

    // Whether the value is a text.
    bool IsString() const { return (_type & kTypeMask) == kString; }

    // Whether the value is a script array.
    bool IsArray() const { return (_type & kTypeMask) == kArray; }

    // Whether the value refers to a script object, an array or an object on the stage.
    bool IsObject() const
    {
        return (_type & kTypeMask) == kObject || (_type & kTypeMask) == kArray || (_type & kTypeMask) == kDisplayObject;
    }

    // Reads a named member of the script object that this value refers to.
    bool GetMember(const char* a_name, GFxValue* a_val) const
    {
        return _objectInterface->GetMember(_value.obj, a_name, a_val, IsDisplayObject());
    }

    // Sets the number of elements of the script array that this value refers to.
    bool SetArraySize(std::uint32_t a_size) { return _objectInterface->SetArraySize(_value.obj, a_size); }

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

    // The characters of a text; a managed text keeps them behind one more pointer.
    const char* GetString() const { return IsManagedValue() ? *static_cast<const char* const*>(_value.obj) : _value.string; }

    // The number of elements of the script array that this value refers to.
    std::uint32_t GetArraySize() const { return _objectInterface->GetArraySize(_value.obj); }

    // Reads one element of the script array that this value refers to.
    bool GetElement(std::uint32_t a_idx, GFxValue* a_val) const { return _objectInterface->GetElement(_value.obj, a_idx, a_val); }

    // Sets one element of the script array that this value refers to.
    bool SetElement(std::uint32_t a_idx, const GFxValue& a_val) { return _objectInterface->SetElement(_value.obj, a_idx, a_val); }

    // Appends an element to the script array that this value refers to.
    bool PushBack(const GFxValue& a_val) { return _objectInterface->PushBack(_value.obj, a_val); }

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
