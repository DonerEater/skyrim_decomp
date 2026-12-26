// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: a part of ModManager::Function5b36f0 (the two list-entry marks) is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp:110
// Adapted bodies: ModManager::Function5b36f0 (the two list-entry marks) from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue::ObjectInterface::ObjectRelease, GFxValue::ObjectInterface::SetMember, GFxValue::ObjectInterface::Invoke: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, GFxValue, GFxValue::ObjectInterface, GFxValue::ValueType, GFxValue::ValueUnion, GFxValue::IsDisplayObject, GFxValue::SetMember, GFxValue::Invoke: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// GFxValue::type, GFxValue::value, GFxValue::objectInterface: GUESS(low); CommonLibSSE-NG has the same members with a leading underscore
// ModManager, ModManager::Function5b36f0, GFxValue::IsManaged, g_modNameKey_20b4760, g_modMenu_32111b0, GetStringMember_6476e0, UninstallMod_5b3840: GUESS(low); names after what the code does, the owner is not established
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:485 resembles GFxValue::GFxValue (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:196 resembles GFxValue::GFxValue (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b00000_a_f4.cpp:592 resembles GFxValue::~GFxValue (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:824 resembles GFxValue::SetMember (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_c_f4.cpp:34 resembles GFxValue::SetMember (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:830 resembles GFxValue::Invoke (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100, declared only

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class GFxValue
{
public:
    enum class ValueType : std::uint32_t
    {
        kUndefined = 0x00,
        kBoolean = 0x02,
        kDisplayObject = 0x08,

        kManagedBit = 1 << 6,
        kConvertBit = 1 << 7,
        kValueMask = 0x0F,
        kTypeMask = kConvertBit | kValueMask
    };

    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* a_value, void* a_object);                                                                                            // callee at 0xcf6890, declared only
        bool SetMember(void* a_data, const char* a_name, const GFxValue& a_value, bool a_isDObj);                                                      // callee at 0xcf8350, declared only
        bool Invoke(void* a_data, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs, bool a_isDObj);  // callee at 0xcf6160, declared only
    };

    union ValueUnion
    {
        void* object;
        bool  boolean;
    };

    GFxValue() : objectInterface(nullptr), type(ValueType::kUndefined) {}
    explicit GFxValue(bool a_value) : objectInterface(nullptr), type(ValueType::kBoolean) { value.boolean = a_value; }
    ~GFxValue()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value.object);
        }
    }

    bool IsManaged() const { return ((static_cast<std::uint32_t>(type) >> 6) & 1U) != 0; }
    bool IsDisplayObject() const
    {
        return (static_cast<std::uint32_t>(type) & static_cast<std::uint32_t>(ValueType::kTypeMask)) == static_cast<std::uint32_t>(ValueType::kDisplayObject);
    }

    bool SetMember(const char* a_name, const GFxValue& a_value)
    {
        return objectInterface->SetMember(value.object, a_name, a_value, IsDisplayObject());
    }

    bool Invoke(const char* a_name, GFxValue* a_result, const GFxValue* a_args, std::uint64_t a_numArgs)
    {
        return objectInterface->Invoke(value.object, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    ObjectInterface* objectInterface;  // 00
    ValueType        type;             // 08
    ValueUnion       value;            // 10
};
static_assert(offsetof(GFxValue, value) == 0x10, "GFxValue::value offset");
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class ModManager
{
public:
    static void Function5b36f0(GFxValue& a_entry);  // compared: 0x5b36f0
};

extern const char* g_modNameKey_20b4760;  // data at 0x20b4760
extern GFxValue    g_modMenu_32111b0;     // data at 0x32111b0

void GetStringMember_6476e0(GFxValue& a_object, const char* a_name, BSFixedString& a_value);  // callee at 0x6476e0, declared only
bool UninstallMod_5b3840(const char* a_name);                                                // callee at 0x5b3840, declared only
