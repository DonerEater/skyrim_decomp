// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GASValue::DropRefs: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionde2330, FilterObj_de2330, Env_de2330, StringNode_de2330, String_de2330, Value_de2330, BaseGetMember_d12890: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_de2330;

struct StringNode_de2330
{
    const char* text;  // 00
};

struct String_de2330
{
    StringNode_de2330* node;  // 00
};

class Value_de2330
{
public:
    static constexpr std::uint8_t kNumber = 3;
    static constexpr std::uint8_t kInteger = 4;
    static constexpr std::uint8_t kFirstCounted = 5;

    void DropRefs();  // compared callee: 0xd0cd70

    // Replaces the value with a floating-point number widened to double.
    void SetFloat(float a_value)
    {
        if (type >= kFirstCounted) {
            DropRefs();
        }
        type = kNumber;
        numberValue = a_value;
    }

    // Replaces the value with a 32-bit signed integer.
    void SetInt(std::int32_t a_value)
    {
        if (type >= kFirstCounted) {
            DropRefs();
        }
        type = kInteger;
        intValue = a_value;
    }

    std::uint8_t type;  // 00
    union
    {
        std::int32_t intValue;     // 08
        double       numberValue;  // 08
    };
};
static_assert(offsetof(Value_de2330, numberValue) == 0x08, "Value_de2330::numberValue offset");

struct FilterObj_de2330
{
    std::uint8_t gap00[0x54];  // 00
    float        blurX;        // 54
    float        blurY;        // 58
    std::int32_t quality;      // 5C
};
static_assert(offsetof(FilterObj_de2330, blurX) == 0x54, "FilterObj_de2330::blurX offset");
static_assert(offsetof(FilterObj_de2330, blurY) == 0x58, "FilterObj_de2330::blurY offset");
static_assert(offsetof(FilterObj_de2330, quality) == 0x5C, "FilterObj_de2330::quality offset");

bool BaseGetMember_d12890(FilterObj_de2330* a_self, Env_de2330* a_env, const String_de2330* a_name, Value_de2330* a_value);  // compared callee: 0xd12890

// Reads one of the three named blur-filter properties into a_value, or delegates to the base object lookup.
bool Functionde2330(FilterObj_de2330* a_self, Env_de2330* a_env, const String_de2330* a_name, Value_de2330* a_value);  // compared: 0xde2330
