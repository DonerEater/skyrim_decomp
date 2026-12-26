// Source exposure: mixed (community headers; sibling sources, none opened; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the community class and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxValue::IsObject, IsDisplayObject, IsBool, GetBool, GetMember, Invoke, IsManagedValue and the destructor, after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:691, :708, :671, :713, :817, :829, :995 and :550 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:126 resembles GFxValue::~GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp:27 resembles GFxValue::IsManagedValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_0_o2.cpp:1149 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:754 resembles GFxValue::GetMember (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_c_o2.cpp:47 resembles GFxValue::Invoke (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxValue, GFxValue::ValueType, ValueType::kUndefined, ValueType::kBoolean, ValueType::kObject, ValueType::kArray, ValueType::kDisplayObject, ValueType::kTypeMask, GFxValue::ObjectInterface, ObjectInterface::GetMember, ObjectInterface::ObjectRelease, GFxValue::kManagedBit, GFxValue::IsManagedValue, GFxValue::GetType, GFxValue::IsBool, GFxValue::GetBool, GFxValue::IsDisplayObject, GFxValue::IsObject, GFxValue::GetMember, GFxValue::Invoke, GFxValue::unk*, GFxValue::boolean, a_name, a_val, a_result, a_args, a_numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectInterface::Invoke: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::objectInterface, GFxValue::type, GFxValue::object, a_isDisplayObject, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    enum class ValueType : std::int32_t
    {
        kUndefined = 0,
        kBoolean = 2,
        kObject = 6,
        kArray = 7,
        kDisplayObject = 8,
        kTypeMask = 0x8F
    };

    class ObjectInterface
    {
    public:
        bool GetMember(void* a_object, const char* a_name, GFxValue* a_val, bool a_isDisplayObject);  // callee at 0xcf5a40
        bool Invoke(void* a_object, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs, bool a_isDisplayObject);  // callee at 0xcf6160
        void ObjectRelease(GFxValue* a_val, void* a_object);  // callee at 0xcf6890
    };

    static constexpr std::uint32_t kManagedBit = 6;

    // Starts as the undefined value.
    GFxValue() :
        objectInterface(nullptr),
        type(static_cast<std::uint32_t>(ValueType::kUndefined))
    {}

    // Gives a managed value's reference back.
    ~GFxValue()
    {
        if (IsManagedValue()) {
            objectInterface->ObjectRelease(this, object);
        }
    }

    // Whether the value holds a reference.
    bool IsManagedValue() const { return ((type >> kManagedBit) & 1) != 0; }

    // The type without its flags.
    ValueType GetType() const { return static_cast<ValueType>(type & static_cast<std::uint32_t>(ValueType::kTypeMask)); }

    // Whether the value is a truth value.
    bool IsBool() const { return GetType() == ValueType::kBoolean; }
    // The truth value.
    bool GetBool() const { return boolean; }

    // Whether the value is a movie clip, button or text field.
    bool IsDisplayObject() const { return GetType() == ValueType::kDisplayObject; }
    // Whether the value has members.
    bool IsObject() const
    {
        return GetType() == ValueType::kObject || GetType() == ValueType::kArray || GetType() == ValueType::kDisplayObject;
    }

    // Reads a member of the object.
    bool GetMember(const char* a_name, GFxValue* a_val) const
    {
        return objectInterface->GetMember(object, a_name, a_val, IsDisplayObject());
    }

    // Calls a method of the object.
    bool Invoke(const char* a_name, GFxValue* a_result, const GFxValue* a_args, std::uint64_t a_numArgs)
    {
        return objectInterface->Invoke(object, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    union
    {
        void* object;   // 10
        bool  boolean;  // 10
    };
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");
