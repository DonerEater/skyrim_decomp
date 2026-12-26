// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueInterface_576470, Value_576470, ValueType_576470, TextureEntry_576470, GetMemberName_576470, g_memberProp_576470, Function576470: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Value_576470;

class ValueInterface_576470
{
public:
    bool GetMember(void* a_object, const char* a_name, Value_576470* a_out, bool a_displayObject) const;  // callee at 0xcf5a40
    bool SetMember(void* a_object, const char* a_name, const Value_576470& a_value, bool a_displayObject);  // callee at 0xcf8350
    void ObjectRelease(Value_576470* a_value, void* a_object);  // callee at 0xcf6890
};

enum ValueType_576470 : std::uint32_t
{
    kUndefined = 0,
    kNumber = 3,
    kObject = 6,
    kArray = 7,
    kDisplayObject = 8,
    kTypeMask = 0x8F
};

class Value_576470
{
public:
    static constexpr std::uint32_t kManagedBit = 6;

    union Payload
    {
        void*  object;
        double number;
    };

    Value_576470() : objectInterface(nullptr), type(kUndefined) {}

    explicit Value_576470(double a_number) : objectInterface(nullptr), type(kNumber)
    {
        value.number = a_number;
    }

    // noexcept: unwind table terminates on exceptions in the inlined destructor
    ~Value_576470() noexcept
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value.object);
        }
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1U) != 0; }
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    bool IsObject() const
    {
        return ((type & kTypeMask) - kObject) <= (kDisplayObject - kObject);
    }

    bool GetMember(const char* a_name, Value_576470* a_out) const
    {
        return objectInterface->GetMember(value.object, a_name, a_out, IsDisplayObject());
    }

    bool SetMember(const char* a_name, const Value_576470& a_value)
    {
        return objectInterface->SetMember(value.object, a_name, a_value, IsDisplayObject());
    }

    ValueInterface_576470* objectInterface;  // 00
    std::uint32_t          type;             // 08
    std::uint32_t          unk0C;            // 0C
    Payload                value;            // 10
};
static_assert(offsetof(Value_576470, value) == 0x10, "Value_576470::value offset");
static_assert(sizeof(Value_576470) == 0x18, "Value_576470 size");

struct TextureEntry_576470
{
    void ReleaseTexture();  // callee at 0x116f480

    void*         texturePtr;    // 00
    std::uint32_t renderTarget;  // 08
    std::uint32_t unk0C;         // 0C
    const char*   filePath;      // 10
    std::uint32_t state;         // 18
    std::uint32_t stateFlags;    // 1C
};
static_assert(offsetof(TextureEntry_576470, state) == 0x18, "TextureEntry_576470::state offset");
static_assert(sizeof(TextureEntry_576470) == 0x20, "TextureEntry_576470 size");

const char* GetMemberName_576470();  // callee at 0x116f610
extern const char g_memberProp_576470[];  // global at 0x18eeef0

void Function576470(TextureEntry_576470* a_self, const Value_576470* a_root);  // compared: 0x576470
