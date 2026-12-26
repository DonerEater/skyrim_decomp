// Source exposure: mixed (community headers; sibling sources named below but not opened; the pinned image listing).
// Code origin: the class and its short members follow CommonLibSSE-NG; one declaration for the units that share this class. The merged bsscaleform/GFxValue.h has the release inline; here it is out of line.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors for a number and a string, GFxValue::GetType, IsObject, IsDisplayObject and Invoke, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_0_o2.cpp:1149 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxValue, GFxValue::~GFxValue, ObjectInterface, Invoke, ValueType, kNumber, kString, kObject, kArray, kDisplayObject, kTypeMask, GetType, IsObject, IsDisplayObject, ValueUnion, number, string, obj, _objectInterface, _type, _value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_data, a_result, a_name, a_args, a_numArgs, a_isDObj, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::unk0C: GUESS(low)
#pragma once

#include <cstdint>

// A script value.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool Invoke(void* a_data, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs, bool a_isDObj);  // callee at 0xcf6160
    };

    enum ValueType : std::uint32_t
    {
        kNumber = 0x03,
        kString = 0x04,
        kObject = 0x06,
        kArray = 0x07,
        kDisplayObject = 0x08,
        kTypeMask = 0x8F
    };

    // The undefined value.
    GFxValue();  // callee at 0x575550
    // A number.
    GFxValue(double a_rhs) : _objectInterface(nullptr), _type(kNumber) { _value.number = a_rhs; }
    // A string the caller keeps.
    GFxValue(const char* a_rhs) : _objectInterface(nullptr), _type(kString) { _value.string = a_rhs; }
    ~GFxValue();  // callee at 0x575960

    // The kind of value, without the marks of its storage.
    ValueType GetType() const { return static_cast<ValueType>(_type & kTypeMask); }
    // True for objects, arrays and display objects.
    bool IsObject() const { return GetType() == kObject || GetType() == kArray || GetType() == kDisplayObject; }
    bool IsDisplayObject() const { return GetType() == kDisplayObject; }

    // Calls a method of this object.
    bool Invoke(const char* a_name, GFxValue* a_result, const GFxValue* a_args, std::uint64_t a_numArgs)
    {
        return _objectInterface->Invoke(_value.obj, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    union ValueUnion
    {
        double      number;
        const char* string;
        void*       obj;
    };

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");
