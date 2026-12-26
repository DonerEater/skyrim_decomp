// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Form_940e50, Entry_940e50, ObjInterface_940e50, Value_940e50, LookupName_940e50, g_memberName_940e50, Function940e50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

/// Base form record carrying a form-type tag byte at offset 0x1A.
struct Form_940e50
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};
static_assert(offsetof(Form_940e50, formType1A) == 0x1A, "Form_940e50::formType1A offset");

/// Inventory entry holding a Form_940e50 pointer at offset 0x00 and an out-of-line integer query.
struct Entry_940e50
{
    std::int32_t GetLevel();

    Form_940e50* form00;
};
static_assert(offsetof(Entry_940e50, form00) == 0x00, "Entry_940e50::form00 offset");

/// Resolves an integer level to a static label string.
extern const char* LookupName_940e50(std::int32_t level);

extern const char g_memberName_940e50[];

struct Value_940e50;

/// Scaleform object-interface handle supporting managed-value release and member assignment.
struct ObjInterface_940e50
{
    void ReleaseManaged(Value_940e50* value, void* data);
    bool SetMember(void* data, const char* name, const Value_940e50* value, bool isDisplayObj);
};

/// Scaleform-style tagged value holding an object interface at 0x00, type flags at 0x08, and payload at 0x10.
struct Value_940e50
{
    Value_940e50()
        : objInterface00(nullptr)
        , type08(0u)
    {
    }

    bool IsManaged() const
    {
        return static_cast<bool>((type08 >> 6) & 1u);
    }

    ~Value_940e50()
    {
        if (IsManaged())
        {
            objInterface00->ReleaseManaged(this, data10);
        }
    }

    void ChangeType(std::uint32_t newType)
    {
        if (IsManaged())
        {
            objInterface00->ReleaseManaged(this, data10);
            objInterface00 = nullptr;
        }
        type08 = newType;
    }

    void SetString(const char* text)
    {
        ChangeType(4u);
        strVal10 = text;
    }

    void SetMember(const char* name, const Value_940e50& value)
    {
        objInterface00->SetMember(data10, name, &value, (type08 & 0x8Fu) == 8u);
    }

    ObjInterface_940e50* objInterface00;
    std::uint32_t type08;
    std::uint32_t unk0C;
    union
    {
        void* data10;
        const char* strVal10;
    };
};
static_assert(offsetof(Value_940e50, objInterface00) == 0x00, "Value_940e50::objInterface00 offset");
static_assert(offsetof(Value_940e50, type08) == 0x08, "Value_940e50::type08 offset");
static_assert(offsetof(Value_940e50, data10) == 0x10, "Value_940e50::data10 offset");
static_assert(sizeof(Value_940e50) == 0x18, "Value_940e50 size");

/// When entry is form type 0x34 with a positive level, sets its resolved label string on target.
void Function940e50(Entry_940e50* entry, Value_940e50* target);  // compared: 0x940e50
