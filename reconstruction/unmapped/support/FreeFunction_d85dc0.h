// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functiond85dc0, g_eventName_d85dc0, StringNode_d85dc0, String_d85dc0, StringManager_d85dc0, GlobalContext_d85dc0, Character_d85dc0, Value_d85dc0, ValueStack_d85dc0, Env_d85dc0, Broadcaster_d85dc0, Target_d85dc0, Broadcast_db8f50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern const char g_eventName_d85dc0[];

struct StringNode_d85dc0
{
    void Release_d0a7e0();

    void AddReferences(std::int32_t a_delta)
    {
        refCount10 += a_delta;
        if (refCount10 == 0) {
            Release_d0a7e0();
        }
    }

    const char*   text00;      // 00
    std::uint64_t unk08;       // 08
    std::uint32_t refCount10;  // 10
};
static_assert(offsetof(StringNode_d85dc0, refCount10) == 0x10, "StringNode_d85dc0::refCount10 offset");

struct String_d85dc0
{
    explicit String_d85dc0(StringNode_d85dc0* a_node) : node00(a_node) { ++node00->refCount10; }
    ~String_d85dc0() { node00->AddReferences(-1); }

    StringNode_d85dc0* node00;  // 00
};

struct StringManager_d85dc0
{
    StringNode_d85dc0* FindOrCreate_d09b20(const char* a_text, std::size_t a_length, std::uint32_t a_flags);

    String_d85dc0 CreateString(const char* a_text)
    {
        return String_d85dc0(FindOrCreate_d09b20(a_text, std::strlen(a_text), 0));
    }

    String_d85dc0 CreateString(const char* a_text, std::size_t a_length)
    {
        return String_d85dc0(FindOrCreate_d09b20(a_text, a_length, 0));
    }
};

struct GlobalContext_d85dc0
{
    String_d85dc0 CreateString(const char* a_text) { return stringManager4F8->CreateString(a_text); }

    std::uint8_t          unk000[0x4F8];    // 000
    StringManager_d85dc0* stringManager4F8;  // 4F8
};
static_assert(offsetof(GlobalContext_d85dc0, stringManager4F8) == 0x4F8, "GlobalContext_d85dc0::stringManager4F8 offset");

struct Character_d85dc0;

struct Value_d85dc0
{
    explicit Value_d85dc0(std::uint32_t a_value) : uintVal08(a_value), type00(4) {}

    explicit Value_d85dc0(const String_d85dc0& a_str) : type00(5), stringVal08(a_str.node00)
    {
        ++stringVal08->refCount10;
    }

    explicit Value_d85dc0(Character_d85dc0* a_character);

    std::uint8_t type00;      // 00
    std::uint8_t unk01[7];    // 01
    union
    {
        std::uint32_t      uintVal08;    // 08
        StringNode_d85dc0* stringVal08;  // 08
    };
    std::uint64_t unk10[2];  // 10
};
static_assert(offsetof(Value_d85dc0, stringVal08) == 0x08, "Value_d85dc0::stringVal08 offset");
static_assert(sizeof(Value_d85dc0) == 0x20, "Value_d85dc0 size");

struct ValueStack_d85dc0
{
    static constexpr std::size_t kPageItems = 32;

    void EnterPage_cf6b80();
    void Pop3_d2c850();

    Value_d85dc0* Push()
    {
        ++current00;
        if (current00 >= pageEnd10) {
            EnterPage_cf6b80();
        }
        return current00;
    }

    std::uint32_t TopIndex() const
    {
        return static_cast<std::uint32_t>(current00 - pageStart08) +
               (static_cast<std::uint32_t>(pageCount28) - 1U) * static_cast<std::uint32_t>(kPageItems);
    }

    Value_d85dc0* current00;    // 00
    Value_d85dc0* pageStart08;  // 08
    Value_d85dc0* pageEnd10;    // 10
    Value_d85dc0* unk18;        // 18
    void**        pagesData20;  // 20
    std::size_t   pageCount28;  // 28
    std::size_t   pageCap30;    // 30
    void*         freePages38;  // 38
};
static_assert(offsetof(ValueStack_d85dc0, pageStart08) == 0x08, "ValueStack_d85dc0::pageStart08 offset");
static_assert(offsetof(ValueStack_d85dc0, pageEnd10) == 0x10, "ValueStack_d85dc0::pageEnd10 offset");
static_assert(offsetof(ValueStack_d85dc0, pageCount28) == 0x28, "ValueStack_d85dc0::pageCount28 offset");
static_assert(sizeof(ValueStack_d85dc0) == 0x40, "ValueStack_d85dc0 size");

struct Env_d85dc0
{
    String_d85dc0 CreateString(const char* a_text) { return globalContextF0->CreateString(a_text); }

    String_d85dc0 CreateString(const char* a_text, std::size_t a_length)
    {
        return globalContextF0->stringManager4F8->CreateString(a_text, a_length);
    }

    std::uint64_t         unk00[2];         // 00
    ValueStack_d85dc0     stack10;          // 10
    std::uint8_t          unk50[0xA0];      // 50
    GlobalContext_d85dc0* globalContextF0;  // F0
};
static_assert(offsetof(Env_d85dc0, stack10) == 0x10, "Env_d85dc0::stack10 offset");
static_assert(offsetof(Env_d85dc0, globalContextF0) == 0xF0, "Env_d85dc0::globalContextF0 offset");

struct Broadcaster_d85dc0
{
    std::uint64_t unk00;  // 00
};

struct Target_d85dc0
{
    std::uint8_t       unk00[0x20];    // 00
    Broadcaster_d85dc0 broadcaster20;  // 20
};
static_assert(offsetof(Target_d85dc0, broadcaster20) == 0x20, "Target_d85dc0::broadcaster20 offset");

void Broadcast_db8f50(
    Env_d85dc0*          a_env,
    Broadcaster_d85dc0*  a_target,
    const String_d85dc0& a_eventName,
    std::uint32_t        a_argCount,
    std::uint32_t        a_firstArgIndex);

void Functiond85dc0(
    Target_d85dc0*    a_target,
    Env_d85dc0*       a_env,
    Character_d85dc0* a_character,
    const char*       a_text,
    std::uint32_t     a_code);
