// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueInterface_99ab10, ValueType_99ab10, Value_99ab10, MovieView_99ab10: GUESS(low)
// g_memberNameA_1853d1c, g_memberNameB_18453e0, Function99ab10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Value_99ab10;

class ValueInterface_99ab10
{
public:
    bool SetMember(void* a_object, const char* a_name, const Value_99ab10& a_value, bool a_displayObject);  // callee at 0xcf8350
    void ObjectRelease(Value_99ab10* a_value, void* a_object);                                              // callee at 0xcf6890
    bool PushBack(void* a_array, const Value_99ab10& a_value);                                              // callee at 0xcf6ab0
};

enum ValueType_99ab10 : std::uint32_t
{
    kUndefined = 0,
    kString = 4,
    kArray = 7,
    kDisplayObject = 8,
    kTypeMask = 0x8F
};

class Value_99ab10
{
public:
    static constexpr std::uint32_t kManagedBit = 6;

    union Payload
    {
        void*       object;
        const char* string;
    };

    Value_99ab10() : objectInterface(nullptr), type(kUndefined) {}

    explicit Value_99ab10(const char* a_string) : objectInterface(nullptr), type(kString)
    {
        value.string = a_string;
    }

    ~Value_99ab10()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value.object);
        }
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1U) != 0; }
    bool IsArray() const { return (type & kTypeMask) == kArray; }
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    bool SetMember(const char* a_name, const Value_99ab10& a_value)
    {
        return objectInterface->SetMember(value.object, a_name, a_value, IsDisplayObject());
    }

    bool PushBack(const Value_99ab10& a_value)
    {
        return objectInterface->PushBack(value.object, a_value);
    }

    ValueInterface_99ab10* objectInterface;  // 00
    std::uint32_t          type;             // 08
    std::uint32_t          unk0C;            // 0C
    Payload                value;            // 10
};
static_assert(offsetof(Value_99ab10, type) == 0x08, "Value_99ab10::type offset");
static_assert(offsetof(Value_99ab10, value) == 0x10, "Value_99ab10::value offset");
static_assert(sizeof(Value_99ab10) == 0x18, "Value_99ab10 size");

class MovieView_99ab10
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void CreateObject(Value_99ab10* a_value, const char* a_className = nullptr, const Value_99ab10* a_args = nullptr, std::uint32_t a_numArgs = 0);  // slot 0x0D (+0x68)
};

extern const char g_memberNameA_1853d1c[];  // global at 0x1853d1c
extern const char g_memberNameB_18453e0[];  // global at 0x18453e0

void Function99ab10(Value_99ab10* a_array, const char* a_text, const Value_99ab10* a_value, MovieView_99ab10* a_view);  // compared: 0x99ab10
